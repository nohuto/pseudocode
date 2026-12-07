/*
 * XREFs of ExNotifyWithProcessing
 * Callers:
 *     ExRebootSystemForRecovery
 *     HvlPhase2Initialize
 *     IopSessionChangeWorker
 *     KiDynamicProcessorAddNotification
 *     Phase1InitializationIoReady
 *     PnpNotifyEarlyLaunchImageLoad
 *     PnpNotifyEarlyLaunchStatusUpdate
 *     PoNotifySystemTimeSet
 *     SepImageVerificationCallbackWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExpCallProcessing
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

void __fastcall ExNotifyWithProcessing(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  _QWORD *v4; // rdi
  KSPIN_LOCK *v8; // rbp
  KIRQL v9; // al
  _QWORD *v10; // rbx
  KIRQL v11; // si
  __int64 v12; // rdx
  KIRQL v13; // al

  if ( a1 )
  {
    v4 = (_QWORD *)(a1 + 16);
    if ( (_QWORD *)*v4 != v4 )
    {
      v8 = (KSPIN_LOCK *)(a1 + 8);
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 8));
      v10 = (_QWORD *)*v4;
      v11 = v9;
      if ( v9 == 2 )
      {
        while ( v10 != v4 )
        {
          ExpCallProcessing(1, v10[4], a2, a3, a4);
          guard_dispatch_icall_no_overrides(v10[4], a2, a3);
          ExpCallProcessing(0, v10[4], a2, a3, a4);
          v10 = (_QWORD *)*v10;
        }
      }
      else
      {
        while ( v10 != v4 )
        {
          if ( !*((_BYTE *)v10 + 44) )
          {
            ++*((_DWORD *)v10 + 10);
            KeReleaseSpinLock(v8, v11);
            if ( a4 && *a4 )
            {
              guard_dispatch_icall_no_overrides(v10[4], a2, a3, a4[2], a4[3]);
            }
            guard_dispatch_icall_no_overrides(v10[4], a2, a3);
            if ( a4 && a4[1] )
            {
              guard_dispatch_icall_no_overrides(v10[4], a2, a3, a4[2], a4[3]);
            }
            v13 = KeAcquireSpinLockRaiseToDpc(v8);
            --*((_DWORD *)v10 + 10);
            v11 = v13;
            if ( *((_BYTE *)v10 + 44) )
            {
              if ( !*((_DWORD *)v10 + 10) )
              {
                KeSetEvent(&ExpCallbackEvent, 0, 0);
              }
            }
          }
          v10 = (_QWORD *)*v10;
        }
      }
      KxReleaseSpinLock(v8);
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = v11;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
      }
      __writecr8(v11);
    }
  }
}
