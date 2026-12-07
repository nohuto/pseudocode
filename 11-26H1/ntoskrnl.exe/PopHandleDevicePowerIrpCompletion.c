/*
 * XREFs of PopHandleDevicePowerIrpCompletion
 * Callers:
 *     PopRequestCompletion
 * Callees:
 *     PopDequeueQuerySetIrp
 *     PopDiagTraceFxDevicePowerState
 *     PopFreeIrp
 *     PopFxNotifyPendingSIrpReady
 *     PopFxNotifyPostDIrpCompletion
 *     PopFxQueueWorkItem
 *     PopPepDeviceDState
 */

LONG __fastcall PopHandleDevicePowerIrpCompletion(__int64 a1)
{
  IRP *v1; // rsi
  __int64 *v3; // rdi

  v1 = *(IRP **)(a1 + 16);
  if ( *(_BYTE *)(a1 + 184) == 2 && *(_DWORD *)(a1 + 188) == 1 )
  {
    v3 = *(__int64 **)(a1 + 200);
    if ( v3 )
    {
      if ( KeGetCurrentIrql() )
      {
        if ( *(_BYTE *)(a1 + 209) )
        {
          if ( *(_DWORD *)(a1 + 192) != 1 )
          {
            return PopFxQueueWorkItem((__int64)&PopFxSystemWorkPool, (__int64 *)(a1 + 248));
          }
          _m_prefetchw(v3 + 4);
          if ( (_InterlockedOr((volatile signed __int32 *)v3 + 8, 0) & 2) != 0 )
          {
            return PopFxQueueWorkItem((__int64)&PopFxSystemWorkPool, (__int64 *)(a1 + 248));
          }
        }
      }
      if ( *(_BYTE *)(a1 + 209) )
      {
        if ( *(_DWORD *)(a1 + 192) != 1
          || (_m_prefetchw(v3 + 4), (_InterlockedAnd((volatile signed __int32 *)v3 + 8, 0xFFFFFFFD) & 2) != 0) )
        {
          PopPepDeviceDState(v3[7], *(_DWORD *)(a1 + 192), 1, *(_DWORD *)(a1 + 280));
          PopDiagTraceFxDevicePowerState(v3[6], *(_DWORD *)(a1 + 192));
          if ( *(_DWORD *)(a1 + 192) != 1 )
          {
            PopFxNotifyPendingSIrpReady((__int64)v3);
          }
        }
      }
      PopFxNotifyPostDIrpCompletion((__int64)v3, *(_DWORD *)(a1 + 192));
    }
  }
  PopDequeueQuerySetIrp((__int64)v1);
  return PopFreeIrp(v1);
}
