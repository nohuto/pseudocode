/*
 * XREFs of ?OnMonitorConnectionChanged@ADAPTER_DISPLAY@@QEAAXII@Z
 * Callers:
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 * Callees:
 *     ?CleanCachedIddDisplayConfigRequest@DXGSESSIONMGR@@QEAAJK@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InvalidateActiveVidPnDisplayModeListCache@ADAPTER_DISPLAY@@QEAAXIQEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@@Z
 *     ?MarkCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::OnMonitorConnectionChanged(
        PERESOURCE **this,
        __int64 a2,
        const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *a3)
{
  unsigned int v3; // edi
  PERESOURCE *v5; // rdx
  __int64 v6; // rdi
  struct DXGGLOBAL *Global; // rax
  int v8; // eax
  __int64 v9; // rbx

  v3 = a2;
  ADAPTER_DISPLAY::InvalidateActiveVidPnDisplayModeListCache(this, a2, a3);
  if ( v3 != -1 )
  {
    ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange(this, v3, 1);
  }
  v5 = this[2];
  if ( (*((_DWORD *)v5 + 111) & 0x100) != 0 && *(PERESOURCE *)((char *)v5 + 4940) )
  {
    v6 = *((unsigned int *)v5 + 1237);
    Global = DXGGLOBAL::GetGlobal();
    v8 = DXGSESSIONMGR::CleanCachedIddDisplayConfigRequest(*((DXGSESSIONMGR **)Global + 123), v6);
    if ( v8 < 0 )
    {
      v9 = v8;
      WdLogSingleEntry2(2LL, (unsigned int)v6, v8);
      WdLogGlobalForLineNumber = 3255;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to purge the cached IDD display config request for session 0x%I64x, (Status = 0x%I64x).",
        v6,
        v9,
        0LL,
        0LL,
        0LL);
    }
  }
}
