/*
 * XREFs of ?ReleasePendingVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAXXZ
 * Callers:
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DmmClearDisplayManagerReferencesForAdapter@@YAJPEBVDXGADAPTER@@@Z
 * Callees:
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::ReleasePendingVidPnSourceOwner(PERESOURCE **this)
{
  unsigned int i; // ebx
  __int64 v3; // rcx
  PERESOURCE *v4; // rax
  struct DXGDEVICE *VidPnSourceOwner; // rax
  PERESOURCE v6; // rcx
  int v7; // ecx

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      3512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  for ( i = 0; i < *((_DWORD *)this + 24); ++i )
  {
    v3 = 503LL * i;
    v4 = this[16];
    if ( BYTE5(v4[v3 + 95]) )
    {
      BYTE5(v4[v3 + 95]) = 0;
      VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner((ADAPTER_DISPLAY *)this, i);
      if ( VidPnSourceOwner )
      {
        v6 = this[2][405];
        if ( v6 )
        {
          v7 = *(_DWORD *)(&v6[7].WaiterPriority + 1);
          ADAPTER_DISPLAY::DisablePrimaryOnDevice((ADAPTER_DISPLAY *)this, VidPnSourceOwner, i, _bittest(&v7, i));
        }
        ADAPTER_DISPLAY::RemoveVidPnOwnership((ADAPTER_DISPLAY *)this, i);
        ADAPTER_DISPLAY::UpdateGammaRamp((DXGADAPTER **)this, i);
      }
    }
  }
}
