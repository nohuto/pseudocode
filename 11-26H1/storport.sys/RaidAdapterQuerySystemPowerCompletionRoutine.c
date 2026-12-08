/*
 * XREFs of RaidAdapterQuerySystemPowerCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     GetRaidAdapter
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterQuerySystemPowerCompletionRoutine(__int64 a1, __int64 a2)
{
  _DWORD *RaidAdapter; // rax
  _DWORD *v4; // rsi
  NTSTATUS v5; // ebx
  PIRP *Irp; // [rsp+28h] [rbp-10h]

  RaidAdapter = GetRaidAdapter((_DEVICE_OBJECT *)a1);
  v4 = RaidAdapter;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x23u,
      (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
      RaidAdapter,
      a2);
  }
  if ( *(_BYTE *)(a2 + 65) )
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  }
  v5 = *(_DWORD *)(a2 + 48);
  if ( v5 < 0
    || (v5 = PoRequestPowerIrp(
               *((PDEVICE_OBJECT *)v4 + 1),
               3u,
               DevicePowerStateTable[*(int *)(*(_QWORD *)(a2 + 184) + 24LL)],
               (PREQUEST_POWER_COMPLETE)RaidAdapterQueryDevicePowerCompletionRoutine,
               (PVOID)a2,
               0LL),
        v5 < 0) )
  {
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v4 + 42));
  }
  else
  {
    v5 = STATUS_MORE_PROCESSING_REQUIRED;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(Irp) = v5;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x24u,
      (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
      v4,
      a2,
      Irp);
  }
  return (unsigned int)v5;
}
