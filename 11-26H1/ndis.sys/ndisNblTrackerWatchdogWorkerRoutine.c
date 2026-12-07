/*
 * XREFs of ndisNblTrackerWatchdogWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisMLiveBugCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_K111@Z
 *     ?ndisWdfNotifyStuckOperation@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CX_STUCK_OPERATION_TYPE@@_K@Z
 *     _guard_dispatch_icall
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ndisNblTrackerWatchdogWorkerRoutine(_DWORD *P)
{
  int v1; // edx
  int v3; // edx
  struct _NDIS_MINIPORT_BLOCK *v4; // rbx
  __int64 v5; // r9
  void (__fastcall *EvtCxDeviceStartComplete)(void *); // rax

  v1 = P[2];
  if ( !v1 || (v3 = v1 - 3) == 0 || (unsigned int)(v3 - 1) <= 1 )
  {
    v4 = *(struct _NDIS_MINIPORT_BLOCK **)P;
    if ( (_BYTE)KdDebuggerNotPresent )
    {
      ndisMLiveBugCheck(v4, 48LL, *(_QWORD *)P);
    }
    if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
    {
      ndisWdfNotifyStuckOperation(v4, 0LL, 0LL, v5);
    }
    else if ( (mem::ReadNoFence<unsigned long,void>(&v4->Flags) & 0x80u) != 0LL )
    {
      EvtCxDeviceStartComplete = v4->DriverHandle->CxBlock->Chars.EvtCxDeviceStartComplete;
      if ( EvtCxDeviceStartComplete )
      {
        EvtCxDeviceStartComplete(v4->MiniportAdapterContext);
      }
    }
    ndisDereferenceMiniport(v4, 0x68u);
  }
  ExFreePoolWithTag(P, 0);
}
