/*
 * XREFs of ?ndisRequestNicActive@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4CallRunMode@@@Z
 * Callers:
 *     ?ndisAoAcStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@W4CallRunMode@@@Z
 *     ?ndisNicActiveAcquire@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisCancelIdleRequestSync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KKE@Z
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisSelectiveSuspendClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?NdisUnexpectedAoAcError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     ?ndisUpdateMiniportCsTrafficStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CS_TRAFFIC_STATS@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisRequestNicActive(struct _NDIS_MINIPORT_BLOCK *a1, enum CallRunMode a2)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // rbx
  KIRQL v5; // al
  KIRQL v6; // al
  int v7; // ecx
  KIRQL v8; // si
  _KEVENT *p_PowerD0CompleteEvent; // r15
  __int64 v10; // rcx
  bool v11; // zf
  unsigned int v12; // eax
  unsigned int v13; // ebx
  _DEVICE_POWER_STATE DeviceWake; // eax
  KIRQL v16; // al
  KIRQL v17; // si
  __int64 v18; // rcx

  AoAc = a1->AoAc;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  if ( !*((_DWORD *)AoAc + 94) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v5);
    return 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v5);
  if ( !a1->SelectiveSuspend
    || (a1->PnPFlags & 0x60) != 0x60
    || (DeviceWake = a1->DeviceCaps.DeviceWake, DeviceWake != PowerDeviceD1) && (unsigned int)(DeviceWake - 3) > 1 )
  {
LABEL_3:
    ndisWaitForKernelObject((char *)AoAc + 392);
    ndisUpdateMiniportCsTrafficStatistics(a1, 2);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
    v7 = *((_DWORD *)AoAc + 94);
    v8 = v6;
    if ( v7 == 2 )
    {
      if ( !*((_BYTE *)AoAc + 387) )
      {
        ++*((_DWORD *)AoAc + 202);
        p_PowerD0CompleteEvent = &a1->PowerD0CompleteEvent;
        *((_DWORD *)AoAc + 94) = 3;
        v10 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v11 = *((_BYTE *)AoAc + 1081) == 0;
        *((_QWORD *)AoAc + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        if ( v11 )
        {
          v10 = 0LL;
        }
        *((_QWORD *)AoAc + 105) = v10;
        KeClearEvent(&a1->PowerD0CompleteEvent);
        KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v8);
        v12 = ndisRequestDevicePowerD0(a1, NdisMEventD0_NicActive);
        v13 = v12;
        if ( v12 != 259 )
        {
          NdisUnexpectedAoAcError(a1, 1LL, v12);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lq(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xEu,
              0x14u,
              (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
              v13,
              a1);
          }
          return v13;
        }
        goto LABEL_8;
      }
    }
    else
    {
      if ( v7 != 4 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v6);
        p_PowerD0CompleteEvent = &a1->PowerD0CompleteEvent;
        v13 = 259;
LABEL_8:
        if ( a2 == RunSynchronous )
        {
          ndisWaitForKernelObject(p_PowerD0CompleteEvent);
          return 0;
        }
        return v13;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xEu,
          0x15u,
          (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
          a1);
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v8);
    return (unsigned int)-1073741823;
  }
  ndisWaitForKernelObject((char *)AoAc + 416);
  ndisCancelIdleRequestSync(a1, 7u, 0, 0);
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  v17 = v16;
  if ( *((_BYTE *)AoAc + 384) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v16);
    goto LABEL_3;
  }
  *((_DWORD *)AoAc + 94) = 0;
  KeSetEvent((PRKEVENT)((char *)AoAc + 392), 0, 0);
  v18 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v11 = *((_BYTE *)AoAc + 1081) == 0;
  *((_QWORD *)AoAc + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( v11 )
  {
    v18 = 0LL;
  }
  *((_QWORD *)AoAc + 105) = v18;
  KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v17);
  if ( a1->SelectiveSuspend )
  {
    ndisSelectiveSuspendClearStop(a1, 7);
  }
  return 0LL;
}
