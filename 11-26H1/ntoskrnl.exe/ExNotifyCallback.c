/*
 * XREFs of ExNotifyCallback
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     KiFilterFiberContext
 *     NtNotifyChangeSession
 *     NtPowerInformation
 *     PnprLockPagesForReplace
 *     PnprUnlockPagesForReplace
 *     PopBroadcastLegacyLidSwitchChangeCallback
 *     PopDispatchAcDcCallback
 *     PopDispatchCallback
 *     PopNotifyCallbacksPreSleep
 *     PopUnlockAfterSleepWorker
 *     SLSendPolicyChangeNotifications
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

void __stdcall ExNotifyCallback(PVOID CallbackObject, PVOID Argument1, PVOID Argument2)
{
  _QWORD *v3; // rdi
  KSPIN_LOCK *v6; // rbp
  KIRQL v7; // al
  _QWORD *v8; // rbx
  KIRQL v9; // si
  __int64 v10; // rdx
  KIRQL v11; // al

  if ( CallbackObject )
  {
    v3 = (char *)CallbackObject + 16;
    if ( (_QWORD *)*v3 != v3 )
    {
      v6 = (KSPIN_LOCK *)((char *)CallbackObject + 8);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)CallbackObject + 1);
      v8 = (_QWORD *)*v3;
      v9 = v7;
      if ( v7 == 2 )
      {
        while ( v8 != v3 )
        {
          guard_dispatch_icall_no_overrides(v8[4], Argument1, Argument2);
          v8 = (_QWORD *)*v8;
        }
      }
      else
      {
        while ( v8 != v3 )
        {
          if ( !*((_BYTE *)v8 + 44) )
          {
            ++*((_DWORD *)v8 + 10);
            KeReleaseSpinLock(v6, v9);
            guard_dispatch_icall_no_overrides(v8[4], Argument1, Argument2);
            v11 = KeAcquireSpinLockRaiseToDpc(v6);
            --*((_DWORD *)v8 + 10);
            v9 = v11;
            if ( *((_BYTE *)v8 + 44) )
            {
              if ( !*((_DWORD *)v8 + 10) )
              {
                KeSetEvent(&ExpCallbackEvent, 0, 0);
              }
            }
          }
          v8 = (_QWORD *)*v8;
        }
      }
      KxReleaseSpinLock(v6);
      if ( KiIrqlFlags )
      {
        LOBYTE(v10) = v9;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
      }
      __writecr8(v9);
    }
  }
}
