/*
 * XREFs of RaidAdapterSetPowerIrp
 * Callers:
 *     RaidAdapterPowerIrp
 * Callees:
 *     RaidAdapterSetDevicePowerIrp
 *     RaidAdapterSetSystemPowerIrp
 *     WPP_SF_qqs
 *     WPP_SF_qqsD
 */

NTSTATUS __fastcall RaidAdapterSetPowerIrp(__int64 a1, _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int LowPart; // ebx
  unsigned int Options; // ebp
  const char *v8; // r14
  NTSTATUS v9; // eax
  NTSTATUS v10; // ebx
  _IO_STACK_LOCATION *v12; // rax
  const char *v13; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v8 = "System";
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v13 = "System";
    if ( Options )
    {
      v13 = "Device";
    }
    WPP_SF_qqs(WPP_GLOBAL_Control->Logger, 0xFu, a3, a1, a2, v13);
  }
  if ( !Options )
  {
    if ( LowPart > 6 )
    {
      v12 = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v12[-1].MajorFunction = *(_OWORD *)&v12->MajorFunction;
      *(_OWORD *)&v12[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v12->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v12[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v12->Parameters.SetQuota + 6);
      v12[-1].FileObject = v12->FileObject;
      v12[-1].Control = 0;
      return PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), a2);
    }
    v9 = RaidAdapterSetSystemPowerIrp(a1, a2);
    goto LABEL_6;
  }
  if ( Options == 1 )
  {
    v9 = RaidAdapterSetDevicePowerIrp(a1, a2);
LABEL_6:
    v10 = v9;
    goto LABEL_7;
  }
  v10 = STATUS_UNSUCCESSFUL;
LABEL_7:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( Options )
    {
      v8 = "Device";
    }
    WPP_SF_qqsD(WPP_GLOBAL_Control->Logger, 0x10u, a3, a1, a2, v8, v10);
  }
  return v10;
}
