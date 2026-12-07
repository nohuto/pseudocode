/*
 * XREFs of ?ndisNicActiveRequestComplete@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 * Callers:
 *     ?ndisSignalD0RequestComplete@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 * Callees:
 *     ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 *     ?ndisAoAcCompleteQueuedIrps@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?ndisSelectiveSuspendClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSetTempRefTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?NdisUnexpectedAoAcError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_qZ
 */

void __fastcall ndisNicActiveRequestComplete(struct _NDIS_MINIPORT_BLOCK *a1, unsigned int a2)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // rsi
  KIRQL v5; // al
  __int64 v6; // rdx
  KIRQL v7; // al
  int v8; // ecx
  KIRQL v9; // bp

  AoAc = a1->AoAc;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  *((_DWORD *)AoAc + 94) = a2 != 0 ? 4 : 0;
  KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v5);
  if ( a2 )
  {
    NdisUnexpectedAoAcError(a1, 2LL, a2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x17u,
        (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
        a2,
        a1);
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
    v8 = *((_DWORD *)AoAc + 16);
    v9 = v7;
    if ( v8 == 2 || v8 == 3 )
    {
      *((_DWORD *)AoAc + 16) = 0;
      ndisAoAcActiveRefSubtract((__int64)AoAc, 0, 1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v9);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v6,
        9u,
        0x16u,
        (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
        (char)a1,
        &a1->pAdapterInstanceName->Length);
    }
    if ( a1->SelectiveSuspend )
    {
      ndisSelectiveSuspendClearStop(a1, 7);
    }
    ndisSetTempRefTimer(a1, ndisNicQuietWakeTimeout);
  }
  ndisAoAcCompleteQueuedIrps(a1, a2);
}
