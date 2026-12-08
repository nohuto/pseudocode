/*
 * XREFs of RaidAdapterPowerDownDeviceCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GetRaidAdapter
 *     McTemplateK0qpd_EtwWriteTransfer
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterPowerDownDeviceCompletion(__int64 a1, _IRP *a2)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *RaidAdapter; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+28h] [rbp-30h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  RaidAdapter = (PEX_RUNDOWN_REF_CACHE_AWARE *)GetRaidAdapter((_DEVICE_OBJECT *)a1);
  v4 = RaidAdapter;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x19u,
      (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
      RaidAdapter,
      a2);
  }
  if ( a2->PendingReturned )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    if ( (byte_1401784B2 & 0x10) != 0 )
    {
      McTemplateK0qpd_EtwWriteTransfer(v6, v5, &Guid, *((_DWORD *)v4 + 14), (char)a2, a2->IoStatus.Status);
    }
  }
  ExReleaseRundownProtectionCacheAware(v4[42]);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v8) = a2->IoStatus.Status;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids, v4, a2, v8);
  }
  return 0LL;
}
