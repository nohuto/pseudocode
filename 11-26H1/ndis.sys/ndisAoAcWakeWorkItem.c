/*
 * XREFs of ?ndisAoAcWakeWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisAoAcActiveRefIncrement@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@@Z
 *     ?ndisCancelIdleRequestSync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KKE@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?NdisUnexpectedAoAcError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     ?ndisUpdateMiniportCsTrafficStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CS_TRAFFIC_STATS@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisAoAcWakeWorkItem(struct _NDIS_WORK_ITEM *a1, struct _NDIS_MINIPORT_BLOCK *a2)
{
  __int64 AoAc; // rdi
  KIRQL v4; // al
  bool v5; // zf
  KIRQL v6; // si
  __int64 v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // edi
  _DEVICE_POWER_STATE DeviceWake; // eax
  char v11[8]; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+30h] [rbp-18h]

  AoAc = (__int64)a2->AoAc;
  if ( a2->SelectiveSuspend )
  {
    if ( (a2->PnPFlags & 0x60) == 0x60 )
    {
      DeviceWake = a2->DeviceCaps.DeviceWake;
      if ( DeviceWake == PowerDeviceD1 || (unsigned int)(DeviceWake - 3) <= 1 )
      {
        ndisWaitForKernelObject((void *)(AoAc + 416));
        ndisCancelIdleRequestSync(a2, 7u, 0, 0);
      }
    }
  }
  ndisWaitForKernelObject((void *)(AoAc + 392));
  ndisUpdateMiniportCsTrafficStatistics(a2, 2);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  v5 = *(_DWORD *)(AoAc + 376) == 2;
  v6 = v4;
  *(_BYTE *)(AoAc + 288) = 0;
  if ( v5 )
  {
    *(_DWORD *)(AoAc + 376) = 3;
    KeClearEvent(&a2->PowerD0CompleteEvent);
    *(_DWORD *)(AoAc + 64) = 3;
    ++*(_DWORD *)(AoAc + 808);
    *(_QWORD *)(AoAc + 456) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_BYTE *)(AoAc + 464) = 1;
    v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v5 = *(_BYTE *)(AoAc + 1081) == 0;
    *(_QWORD *)(AoAc + 832) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( v5 )
    {
      v7 = 0LL;
    }
    v5 = *(_WORD *)(AoAc + 290) == 20;
    *(_QWORD *)(AoAc + 840) = v7;
    if ( v5 )
    {
      ++*(_DWORD *)(AoAc + 848);
    }
    ndisAoAcActiveRefIncrement(AoAc, 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = *(_DWORD *)(AoAc + 52);
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x24u,
        (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
        a2,
        v12);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v6);
    v8 = ndisRequestDevicePowerD0(a2, (enum _NDIS_MINIPORT_EVENT)*(_WORD *)(AoAc + 290));
    v9 = v8;
    if ( v8 != 259 )
    {
      NdisUnexpectedAoAcError(a2, 7LL, v8);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v11 = v9;
        WPP_RECORDER_SF_Lq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xEu,
          0x25u,
          (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
          *(_QWORD *)v11,
          a2);
      }
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v4);
  }
  ndisDereferenceMiniport(a2, 4u);
}
