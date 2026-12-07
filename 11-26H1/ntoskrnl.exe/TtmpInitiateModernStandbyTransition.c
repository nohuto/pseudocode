/*
 * XREFs of TtmpInitiateModernStandbyTransition
 * Callers:
 *     TtmpActivateSessionWorker
 *     TtmpSessionWorker
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memset_0
 *     PopAcquirePolicyLock
 *     PopFilterCapabilities
 *     PopReleasePolicyLock
 *     PopStartStopTtmSxTranstion
 *     PopTriggerMonitorPowerEvent
 *     TtmiLogInitiateModernStandbyTransitionStart
 *     TtmiLogInitiateModernStandbyTransitionStop
 *     TtmpAcquireSessionLock
 */

__int64 __fastcall TtmpInitiateModernStandbyTransition(__int64 a1, char a2, int a3)
{
  unsigned int started; // eax
  unsigned int v7; // ebx
  _BYTE v9[80]; // [rsp+20h] [rbp-58h] BYREF

  TtmiLogInitiateModernStandbyTransitionStart(a2, a3);
  *(_QWORD *)(a1 + 232) = 0LL;
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  memset_0(v9, 0, 0x4CuLL);
  PopAcquirePolicyLock();
  PopFilterCapabilities((__int128 *)&PopCapabilities, (__int64)v9);
  if ( v9[20] )
  {
    started = PopTriggerMonitorPowerEvent(a2 == 0, a3);
LABEL_8:
    v7 = started;
    goto LABEL_9;
  }
  if ( v9[3] || v9[4] || v9[5] )
  {
    started = PopStartStopTtmSxTranstion(a2);
    goto LABEL_8;
  }
  v7 = 0;
LABEL_9:
  PopReleasePolicyLock();
  TtmpAcquireSessionLock();
  *(_QWORD *)(a1 + 232) = KeGetCurrentThread();
  TtmiLogInitiateModernStandbyTransitionStop(v7);
  return v7;
}
