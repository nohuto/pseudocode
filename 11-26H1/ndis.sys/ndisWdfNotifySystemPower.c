/*
 * XREFs of ?ndisWdfNotifySystemPower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 * Callers:
 *     NdisWdfMiniportSetPower
 * Callees:
 *     ?ndisCancelInitModeTimeoutTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisPrepForLowPowerCommon@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSelectiveSuspendStopWdf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSendSystemPowerStateIndication@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_SYSTEM_POWER_STATE@@@Z
 *     Feature_SSSurpriseRemoval_Fix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_DqZ
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDD
 */

void __fastcall ndisWdfNotifySystemPower(__int64 a1, __int64 a2, enum _DEVICE_POWER_STATE a3)
{
  int v4; // esi
  struct _NDIS_MINIPORT_BLOCK *v5; // rbx
  int v6; // ebp
  int IsEnabledDeviceUsageNoInline; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h]

  v4 = a2;
  v5 = (struct _NDIS_MINIPORT_BLOCK *)a1;
  if ( (*(_DWORD *)(a1 + 120) & 0x80u) == 0 )
  {
    NT_ASSERT("(MINIPORT_TEST_FLAG(Miniport, 0x00000080))");
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      9u,
      0x12u,
      (LPGUID)&WPP_16ada742e32e386fce25827a4d9b667c_Traceguids,
      a2,
      a1,
      *(unsigned __int16 **)(a1 + 3856));
  }
  v6 = 0;
  if ( !v4 )
  {
    goto LABEL_17;
  }
  if ( a3 == PowerDeviceD0 )
  {
    v6 = 1;
    if ( byte_140123043 < 0 )
    {
      LODWORD(v9) = 65537;
      LODWORD(MessageGuid) = v5->IfIndex;
      McTemplateK0jqxd_EtwWriteTransfer(
        a1,
        &PowerWakeUpDevice,
        &v5->InterfaceGuid,
        (__int64)&v5->InterfaceGuid,
        (__int64)MessageGuid,
        v5->NetLuid.Value,
        v9);
    }
    v5->PnPFlags &= ~0x800u;
    a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - v5->LastSystemSleepTime.QuadPart;
    v5->TotalSystemSleepTimeMs += a1 / 10000;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x13u,
        (LPGUID)&WPP_16ada742e32e386fce25827a4d9b667c_Traceguids,
        v5);
    }
    goto LABEL_29;
  }
  if ( (unsigned int)(v4 - 4) <= 2 )
  {
    v6 = 6;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v9) = v4;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x15u,
        (LPGUID)&WPP_16ada742e32e386fce25827a4d9b667c_Traceguids,
        v5,
        v9);
    }
    if ( (byte_140123043 & 4) != 0 )
    {
      LODWORD(v10) = 6;
      LODWORD(v9) = 6;
      LODWORD(MessageGuid) = v5->IfIndex;
      McTemplateK0jqxqq_EtwWriteTransfer(
        a1,
        &MiniportPowerSystemState,
        &v5->InterfaceGuid,
        (__int64)&v5->InterfaceGuid,
        (__int64)MessageGuid,
        v5->NetLuid.Value,
        v9,
        v10);
    }
    ndisSendSystemPowerStateIndication(v5, PowerSystemShutdown);
  }
  else
  {
LABEL_17:
    if ( v4 == 3 )
    {
      v6 = 5;
    }
    else
    {
      if ( v4 != 2 )
      {
        goto LABEL_29;
      }
      v6 = 4;
    }
    IsEnabledDeviceUsageNoInline = Feature_SSSurpriseRemoval_Fix__private_IsEnabledDeviceUsageNoInline();
    if ( v5->SelectiveSuspend )
    {
      if ( IsEnabledDeviceUsageNoInline && (v5->Flags & 0x80u) != 0 )
      {
        ndisSelectiveSuspendStopWdf((struct _NDIS_FILTER_BLOCK *)v5, 6);
      }
      else
      {
        ndisSelectiveSuspendStop(v5, 6);
      }
    }
    v5->PnPFlags |= 0x800u;
    v5->LastSystemSleepTime.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v10) = a3;
      LODWORD(v9) = v4;
      WPP_RECORDER_SF_qDD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x14u,
        (LPGUID)&WPP_16ada742e32e386fce25827a4d9b667c_Traceguids,
        v5,
        v9,
        v10);
    }
    KeClearEvent(&v5->OpenReadyEvent.Event);
    ndisCancelInitModeTimeoutTimer(v5, 1);
    ndisPrepForLowPowerCommon(v5, a3);
  }
LABEL_29:
  if ( (byte_140123043 & 4) != 0 )
  {
    LODWORD(v10) = a3;
    LODWORD(v9) = v6;
    LODWORD(MessageGuid) = v5->IfIndex;
    McTemplateK0jqxqq_EtwWriteTransfer(
      a1,
      &MiniportPowerStates,
      &v5->InterfaceGuid,
      (__int64)&v5->InterfaceGuid,
      (__int64)MessageGuid,
      v5->NetLuid.Value,
      v9,
      v10);
  }
}
