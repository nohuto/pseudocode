/*
 * XREFs of AlpcDeleteBlobByHandle
 * Callers:
 *     AlpcReserveDestroyProcedure
 *     AlpcSectionDeleteProcedure
 *     AlpcSectionDestroyProcedure
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

char __fastcall AlpcDeleteBlobByHandle(_QWORD *a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v6; // rbx
  unsigned int v7; // r15d
  char v8; // bp
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rdi

  if ( !a1 )
  {
    return 0;
  }
  v6 = a1 + 1;
  v7 = a2 - 16;
  v8 = 0;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 1), 0LL, 0LL, a4);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, v9, (struct _KTHREAD *)v6);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  if ( (unsigned __int64)v7 < a1[2] && *(_QWORD *)(*a1 + 8LL * v7) == a3 )
  {
    *(_QWORD *)(*a1 + 8LL * v7) = 0LL;
    v8 = 1;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  return v8;
}
