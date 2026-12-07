/*
 * XREFs of RaidAdapterDevicePowerstopAdapter
 * Callers:
 *     RaidAdapterDevicePowerDownSrbComplete
 *     RaidAdapterStopOnPowerdown
 * Callees:
 *     Feature_BrStorUfsCryptoMsi__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     RaidAdapterClearCryptoKeyTable
 *     RaidAdapterStop
 *     RaidClearAllNvmeIceKeyTables
 *     RaidClearNvmeIceKeyTable
 *     StorSetDevicePowerState
 *     StorUpdateCrashDumpPowerReady
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

NTSTATUS __fastcall RaidAdapterDevicePowerstopAdapter(PIRP Irp, __int64 a2)
{
  unsigned int LowPart; // esi
  _DEVICE_OBJECT *v5; // rcx
  int v6; // ecx
  void *v7; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v9; // rax
  NTSTATUS result; // eax
  NTSTATUS v11; // [rsp+28h] [rbp-20h]
  _IO_REPORT_INTERRUPT_ACTIVE_STATE_PARAMETERS Parameters; // [rsp+30h] [rbp-18h] BYREF

  LODWORD(Parameters.ConnectionContext.Generic) = 0;
  *(_QWORD *)&Parameters.Version = 0LL;
  LowPart = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids, a2, Irp);
  }
  RaidAdapterStop(a2);
  v5 = *(_DEVICE_OBJECT **)(a2 + 8);
  *(_DWORD *)(a2 + 348) = LowPart;
  StorSetDevicePowerState(v5, (POWER_STATE)LowPart);
  if ( *(_DWORD *)(a2 + 96) && *(_QWORD *)(a2 + 5080) )
  {
    StorUpdateCrashDumpPowerReady(a2);
  }
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.EaLength == 3 )
    {
      if ( *(_QWORD *)(a2 + 5680) )
      {
        RaidAdapterClearCryptoKeyTable(a2);
      }
      v6 = 3;
      goto LABEL_16;
    }
    if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
    {
      v6 = 2;
      if ( Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.EaLength == 2 && (*(_BYTE *)(a2 + 112) & 0x10) != 0 )
      {
LABEL_16:
        RaidClearAllNvmeIceKeyTables(v6);
      }
    }
  }
  else if ( *(_QWORD *)(a2 + 5688) && Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.EaLength == 3 )
  {
    if ( (*(_BYTE *)(a2 + 112) & 0x10) != 0 )
    {
      RaidClearNvmeIceKeyTable(*(_QWORD *)(a2 + 6256) + 64LL);
    }
    else
    {
      RaidAdapterClearCryptoKeyTable(a2);
    }
  }
  if ( (*(_BYTE *)(a2 + 109) & 1) != 0 )
  {
    Parameters.Version = *(_DWORD *)(a2 + 876);
    if ( (unsigned int)Feature_BrStorUfsCryptoMsi__private_IsEnabledDeviceUsageNoInline() && *(_BYTE *)(a2 + 4433) )
    {
      v7 = *(void **)(a2 + 4416);
    }
    else
    {
      v7 = *(void **)(a2 + 864);
    }
    Parameters.ConnectionContext.Generic = v7;
    IoReportInterruptInactive(&Parameters);
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v9 = Irp->Tail.Overlay.CurrentStackLocation;
  v9[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&RaidAdapterPowerDownDeviceCompletion;
  v9[-1].Context = 0LL;
  v9[-1].Control = -32;
  result = PoCallDriver(*(PDEVICE_OBJECT *)(a2 + 24), Irp);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v11 = result;
    return WPP_SF_qqD(
             WPP_GLOBAL_Control->Logger,
             0x15u,
             (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
             a2,
             Irp,
             v11,
             *(_QWORD *)&Parameters.Version);
  }
  return result;
}
