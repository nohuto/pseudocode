/*
 * XREFs of PpmMediaBufferingWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PpmAcquireLock
 *     PpmEventMediaBufferingNotify
 *     PpmPdcNotifyMediaBufferingUpdate
 *     PpmReleaseLock
 */

void PpmMediaBufferingWorker()
{
  bool v0; // di
  __int64 v1; // rcx
  KIRQL v2; // al
  char v3; // bl

  while ( 1 )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&PpmMediaBufferingWork);
    v3 = byte_140F13689;
    if ( byte_140F13689 == byte_140F11E6C )
    {
      break;
    }
    byte_140F11E6C = byte_140F13689;
    KeReleaseSpinLock(&PpmMediaBufferingWork, v2);
    PpmEventMediaBufferingNotify(v3);
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    v0 = 1;
    if ( !PpmLowPowerProfile )
    {
      if ( v3 )
      {
        v0 = 0;
      }
      else
      {
        v0 = PpmPdcMediaEngaged != 0;
      }
    }
    PpmReleaseLock(&PpmPerfPolicyLock);
    if ( v0 )
    {
      LOBYTE(v1) = v3;
      PpmPdcMediaEngaged = v3;
      PpmPdcNotifyMediaBufferingUpdate(v1);
    }
  }
  byte_140F13688 = 0;
  KeReleaseSpinLock(&PpmMediaBufferingWork, v2);
}
