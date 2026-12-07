/*
 * XREFs of KeInsertCallbackRegistrationEntry
 * Callers:
 *     KeRegisterAvailableCpusChangeNotification
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_check_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     RtlRbInsertNodeEx
 */

void __fastcall KeInsertCallbackRegistrationEntry(PRTL_BALANCED_NODE Node)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v3; // r9
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rbx
  unsigned __int64 Root; // rdx
  BOOLEAN v9; // r8
  unsigned __int64 v10; // rax

  guard_check_icall_no_overrides((__int64)Node[1].Children[0]);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&KiCallbackRegistrationTreeLock, 0LL, 0LL, v3);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&KiCallbackRegistrationTreeLock, 0LL);
  v7 = v4;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(
      &KiCallbackRegistrationTreeLock,
      v4,
      (struct _KTHREAD *)&KiCallbackRegistrationTreeLock);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v5);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  Root = (unsigned __int64)KiCallbackRegistrationTree.Root;
  if ( (*(_BYTE *)&KiCallbackRegistrationTree.0 & 1) != 0 && KiCallbackRegistrationTree.Root )
  {
    Root = (unsigned __int64)&KiCallbackRegistrationTree ^ (unsigned __int64)KiCallbackRegistrationTree.Root;
  }
  v9 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      if ( Node[1].Children[0] < (_RTL_BALANCED_NODE *)*(_QWORD *)(Root + 24) )
      {
        v10 = *(_QWORD *)Root;
        if ( (*(_BYTE *)&KiCallbackRegistrationTree.0 & 1) != 0 )
        {
          if ( !v10 )
          {
            break;
          }
          v10 ^= Root;
        }
        if ( !v10 )
        {
          break;
        }
      }
      else
      {
        v10 = *(_QWORD *)(Root + 8);
        if ( (*(_BYTE *)&KiCallbackRegistrationTree.0 & 1) != 0 )
        {
          if ( !v10 )
          {
            goto LABEL_16;
          }
          v10 ^= Root;
        }
        if ( !v10 )
        {
LABEL_16:
          v9 = 1;
          break;
        }
      }
      Root = v10;
    }
  }
  RtlRbInsertNodeEx(&KiCallbackRegistrationTree, (PRTL_BALANCED_NODE)Root, v9, Node);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiCallbackRegistrationTreeLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiCallbackRegistrationTreeLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiCallbackRegistrationTreeLock);
  KeLeaveGuardedRegion();
}
