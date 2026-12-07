/*
 * XREFs of ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 * Callers:
 *     ?ndisAoAcStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@W4CallRunMode@@@Z
 *     ?ndisAoAcTempRefWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 *     ?ndisNicActiveAcquire@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@PEAU_IRP@@@Z
 *     ?ndisNicActiveHandleCleanup@@YAXPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@@Z
 *     ?ndisNicActiveRelease@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@@Z
 *     ?ndisNicActiveRequestComplete@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     NdisReleaseNicActive
 * Callees:
 *     ?ndisAoAcStartRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisCloseTimeInterval@@YAXPEA_K0@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ndisAoAcActiveRefSubtract(__int64 a1, int a2, int a3)
{
  __int64 v4; // rbp
  unsigned int v5; // edi
  __int64 v6; // rsi
  bool v7; // sf

  v4 = a2;
  v5 = *(_DWORD *)(a1 + 52) - a3;
  *(_DWORD *)(a1 + 52) = v5;
  v6 = a2;
  v7 = *(_DWORD *)(a1 + 4LL * a2 + 468) - a3 < 0;
  *(_DWORD *)(a1 + 4LL * a2 + 468) -= a3;
  if ( v7 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *(_BYTE *)(a1 + 1081) && !*(_DWORD *)(a1 + 4 * v4 + 468) )
  {
    if ( *(_QWORD *)(a1 + 16 * (v4 + 34)) )
    {
      ndisCloseTimeInterval((unsigned __int64 *)(16 * v6 + a1 + 536 + 8), (unsigned __int64 *)(16 * v6 + a1 + 536));
    }
    if ( (_DWORD)v4 == 15 )
    {
      ndisAoAcStartRefTimeStats((struct _NDIS_MINIPORT_AOAC *)a1);
    }
    else if ( v5 == 1 && *(_QWORD *)(a1 + 544) )
    {
      *(_QWORD *)(a1 + 544) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  return v5;
}
