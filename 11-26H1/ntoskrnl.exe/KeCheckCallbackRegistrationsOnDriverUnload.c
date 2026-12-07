/*
 * XREFs of KeCheckCallbackRegistrationsOnDriverUnload
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 */

void __fastcall KeCheckCallbackRegistrationsOnDriverUnload(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v3; // rdi
  void *v4; // rdx
  AutoBoost *v5; // rbx
  unsigned __int64 Root; // rcx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rax

  CurrentThread = KeGetCurrentThread();
  v3 = *(_QWORD *)(a1 + 48);
  --CurrentThread->SpecialApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&KiCallbackRegistrationTreeLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&KiCallbackRegistrationTreeLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&KiCallbackRegistrationTreeLock, 0LL, v5, &KiCallbackRegistrationTreeLock);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v4);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  Root = (unsigned __int64)KiCallbackRegistrationTree.Root;
  if ( (*(_BYTE *)&KiCallbackRegistrationTree.0 & 1) != 0 && KiCallbackRegistrationTree.Root )
  {
    Root = (unsigned __int64)&KiCallbackRegistrationTree ^ (unsigned __int64)KiCallbackRegistrationTree.Root;
  }
  v7 = 0LL;
  while ( Root )
  {
    if ( v3 >= *(_QWORD *)(Root + 24) )
    {
      if ( v3 <= *(_QWORD *)(Root + 24) )
      {
        goto LABEL_21;
      }
      v8 = *(_QWORD *)(Root + 8);
    }
    else
    {
      v8 = *(_QWORD *)Root;
      v7 = Root;
    }
    if ( (*(_BYTE *)&KiCallbackRegistrationTree.0 & 1) != 0 && v8 )
    {
      Root ^= v8;
    }
    else
    {
      Root = v8;
    }
  }
  Root = v7;
  if ( !v7 )
  {
    goto LABEL_23;
  }
LABEL_21:
  if ( *(_QWORD *)(Root + 24) < v3 + *(unsigned int *)(a1 + 64) )
  {
    KeBugCheckEx(0x121u, 3uLL, *(unsigned int *)(Root + 32), a1 + 72, *(_QWORD *)(Root + 24));
  }
LABEL_23:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&KiCallbackRegistrationTreeLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&KiCallbackRegistrationTreeLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiCallbackRegistrationTreeLock);
  KeLeaveGuardedRegion();
}
