/*
 * XREFs of PspGetNextSyscallProviderProcess
 * Callers:
 *     PsQuerySyscallProviderInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

__int64 __fastcall PspGetNextSyscallProviderProcess(__int64 a1, _QWORD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v5; // r15
  char v6; // bp
  unsigned __int64 *v9; // rbx
  void *v10; // rdx
  AutoBoost *v11; // rdi
  _QWORD **v12; // r14
  _QWORD *v13; // rdi

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  v6 = 0;
  --CurrentThread->KernelApcDisable;
  v9 = (unsigned __int64 *)(a1 + 64);
  v11 = (AutoBoost *)KeAbPreAcquire(a1 + 64, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v9, 0, v11, (struct _KLOCK_ENTRIES *)v9);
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
  v12 = (_QWORD **)(a1 + 72);
  if ( a2 )
  {
    v13 = (_QWORD *)a2[248];
  }
  else
  {
    v13 = *v12;
  }
  while ( v13 != v12 )
  {
    v5 = (unsigned __int64)(v13 - 248);
    if ( ObReferenceObjectSafeWithTag(v13 - 248, 'cSsP') )
    {
      v6 = 1;
      break;
    }
    v13 = (_QWORD *)*v13;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v9);
  }
  KeAbPostRelease((ULONG_PTR)v9);
  KeLeaveCriticalRegion();
  if ( a2 )
  {
    ObfDereferenceObjectWithTag(a2, 'cSsP');
  }
  return v5 & -(__int64)(v6 != 0);
}
