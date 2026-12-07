/*
 * XREFs of RaidAdapterSetSystemPowerIrp
 * Callers:
 *     RaidAdapterSetPowerIrp
 * Callees:
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterSetSystemPowerIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  _IO_STACK_LOCATION *v5; // rax
  _IO_STACK_LOCATION *v6; // rax
  int v8; // [rsp+28h] [rbp-10h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (CurrentStackLocation->Parameters.Read.Length & 0x400000) != 0
    && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 6 )
  {
    *(_DWORD *)(a1 + 6204) |= 1u;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x27u, (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids, a1, a2);
  }
  ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336));
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v5 = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v5[-1].MajorFunction = *(_OWORD *)&v5->MajorFunction;
  *(_OWORD *)&v5[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v5->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v5[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v5->Parameters.SetQuota + 6);
  v5[-1].FileObject = v5->FileObject;
  v5[-1].Control = 0;
  v6 = a2->Tail.Overlay.CurrentStackLocation;
  v6[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))RaidAdapterSetSystemPowerCompletion;
  v6[-1].Context = 0LL;
  v6[-1].Control = -32;
  PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), a2);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v8 = 259;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x28u, (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids, a1, a2, v8);
  }
  return 259LL;
}
