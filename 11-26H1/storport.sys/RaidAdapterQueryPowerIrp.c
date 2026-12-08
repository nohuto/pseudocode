/*
 * XREFs of RaidAdapterQueryPowerIrp
 * Callers:
 *     RaidAdapterPowerIrp
 * Callees:
 *     RaidAdapterQuerySystemPowerIrp
 *     WPP_SF_qqs
 *     WPP_SF_qqsD
 */

NTSTATUS __fastcall RaidAdapterQueryPowerIrp(__int64 a1, _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Options; // ebp
  const char *v7; // r14
  NTSTATUS SystemPowerIrp; // eax
  NTSTATUS v9; // edi
  const char *v11; // rax
  _IO_STACK_LOCATION *v12; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart >= 6 )
  {
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    return PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), a2);
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  v7 = "System";
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v11 = "System";
    if ( Options )
    {
      v11 = "Device";
    }
    WPP_SF_qqs(WPP_GLOBAL_Control->Logger, 0xDu, a3, a1, a2, v11);
  }
  if ( !Options )
  {
    SystemPowerIrp = RaidAdapterQuerySystemPowerIrp(a1, a2);
LABEL_5:
    v9 = SystemPowerIrp;
    goto LABEL_6;
  }
  if ( Options == 1 )
  {
    v12 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v12[-1].MajorFunction = *(_OWORD *)&v12->MajorFunction;
    *(_OWORD *)&v12[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v12->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v12[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v12->Parameters.SetQuota + 6);
    v12[-1].FileObject = v12->FileObject;
    v12[-1].Control = 0;
    SystemPowerIrp = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), a2);
    goto LABEL_5;
  }
  v9 = STATUS_UNSUCCESSFUL;
LABEL_6:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( Options )
    {
      v7 = "Device";
    }
    WPP_SF_qqsD(WPP_GLOBAL_Control->Logger, 0xEu, a3, a1, a2, v7, v9);
  }
  return v9;
}
