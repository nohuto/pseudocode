/*
 * XREFs of PspLockJobsAndProcessExclusive
 * Callers:
 *     PspAssignProcessToJob
 *     PspJobDelete
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireFastResourceExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     PspLockJobChain
 */

void __fastcall PspLockJobsAndProcessExclusive(
        unsigned int *a1,
        __int64 a2,
        struct _KTHREAD *a3,
        struct _KLOCK_ENTRIES *a4)
{
  char v5; // bp
  unsigned __int64 *v6; // rsi
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  unsigned int i; // ebx
  _EJOB *v11; // rcx

  v5 = (unsigned __int8)a4 & 1;
  --a3->SpecialApcDisable;
  if ( a2 )
  {
    v6 = (unsigned __int64 *)(a2 + 456);
    v7 = (AutoBoost *)KeAbPreAcquire(a2 + 456, 0LL, 0LL, a4);
    v9 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v6, v7, (struct _KTHREAD *)v6);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v8);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
  }
  for ( i = 0; i < *a1; ++i )
  {
    v11 = *(_EJOB **)&a1[4 * i + 2];
    if ( LOBYTE(a1[4 * i + 4]) )
    {
      PspLockJobChain(v11, 0LL, v5);
    }
    else
    {
      ExAcquireFastResourceExclusive((ULONG_PTR)&v11->JobLock, 0LL, 1);
    }
  }
}
