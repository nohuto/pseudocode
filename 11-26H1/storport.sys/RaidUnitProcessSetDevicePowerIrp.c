/*
 * XREFs of RaidUnitProcessSetDevicePowerIrp
 * Callers:
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 *     RaidUnitSetDevicePowerIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuupdudddd_EtwWriteTransfer
 *     RaidIsUnitControlSupported
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitSendPowerToMiniport
 *     WPP_SF_d
 *     WPP_SF_qq
 */

__int64 __fastcall RaidUnitProcessSetDevicePowerIrp(PVOID Context, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  int v5; // r14d
  unsigned int LowPart; // esi
  int v7; // eax
  GUID Guid; // [rsp+70h] [rbp-48h] BYREF

  Guid = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x35u,
      (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
      Context,
      Irp);
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v5 = *((_DWORD *)Context + 137);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(Irp, &Guid);
    if ( (byte_1401784B2 & 0x10) != 0 )
    {
      McTemplateK0quuupdudddd_EtwWriteTransfer(
        (__int64)Irp->Tail.Overlay.CurrentStackLocation,
        CurrentStackLocation->MinorFunction,
        &Guid,
        *(_DWORD *)(*((_QWORD *)Context + 3) + 56LL),
        *((_BYTE *)Context + 104),
        *((_BYTE *)Context + 105),
        *((_BYTE *)Context + 106),
        (char)Irp,
        CurrentStackLocation->MinorFunction,
        Irp->Tail.Overlay.CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter,
        v5,
        LowPart,
        Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.EaLength);
    }
  }
  if ( LowPart == 4 )
  {
    *((_DWORD *)Context + 234) = 0;
  }
  if ( RaidIsUnitControlSupported((__int64)Context, 3) )
  {
    v7 = RaidUnitSendPowerToMiniport((__int64)Context, (__int64)Irp);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x36u, (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids, v7);
    }
  }
  RaidUnitProcessSetDevicePowerIrpComplete(Context, Irp);
  return 0LL;
}
