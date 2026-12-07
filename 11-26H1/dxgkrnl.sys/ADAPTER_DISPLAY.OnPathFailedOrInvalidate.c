/*
 * XREFs of ?OnPathFailedOrInvalidate@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?DxgkpGetSessionIdFromTargetedSession@@YAK_K@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsSessionHpdHandlingEnabled@DXGSESSIONMGR@@QEAA_N_K@Z
 *     ?RequestAsyncDisplaySwitchCallout@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::OnPathFailedOrInvalidate(
        DXGADAPTER **this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  struct _LUID *v3; // rdx
  DXGADAPTER *v4; // rcx
  DXGSESSIONMGR *v5; // rcx
  int updated; // edi
  GUID *v7; // rdx
  PCSID ExplicitScope; // [rsp+20h] [rbp-48h]
  PCSID ExplicitScopea; // [rsp+20h] [rbp-48h]
  PCSID ExplicitScopeb; // [rsp+20h] [rbp-48h]
  int SessionIdFromTargetedSession; // [rsp+70h] [rbp+8h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v13; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+80h] [rbp+18h] BYREF

  v13 = a2;
  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner((ADAPTER_DISPLAY *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9137;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 9137LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = this[2];
  v14 = 0LL;
  DXGADAPTER::IsAdapterSessionized(v4, v3, 0LL, &v14);
  v5 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 123);
  if ( v5 && DXGSESSIONMGR::IsSessionHpdHandlingEnabled(v5, v14) )
  {
    updated = ADAPTER_DISPLAY::RequestAsyncDisplaySwitchCallout((ADAPTER_DISPLAY *)this, 0LL, v13);
    if ( updated < 0 )
    {
      WdLogSingleEntry1(2LL, (__int64)this[2]);
      ExplicitScope = (PCSID)this[2];
      WdLogGlobalForLineNumber = 9154;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to send mode change request to GDI for final mode change on adapter 0x%I64x",
        (__int64)ExplicitScope,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    if ( v13 )
    {
      DisplayScenarioContextHolding((__int64)&v13);
    }
    SessionIdFromTargetedSession = DxgkpGetSessionIdFromTargetedSession(v14);
    if ( SessionIdFromTargetedSession == -1 )
    {
      updated = -1073741275;
      WdLogSingleEntry1(2LL, (__int64)this[2]);
      ExplicitScopeb = (PCSID)this[2];
      WdLogGlobalForLineNumber = 9185;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Did not find the corresponding session ID for adapter 0x%I64x",
        (__int64)ExplicitScopeb,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v7 = &GUID_NULL;
      if ( v13 )
      {
        v7 = (GUID *)v13;
      }
      updated = ZwUpdateWnfStateData(
                  &WNF_DXGK_PATH_FAILED_OR_INVALIDATED_V2,
                  v7,
                  0x10u,
                  0LL,
                  (PCSID)&SessionIdFromTargetedSession,
                  0,
                  0);
      if ( updated < 0 )
      {
        WdLogSingleEntry1(2LL, (__int64)this[2]);
        ExplicitScopea = (PCSID)this[2];
        WdLogGlobalForLineNumber = 9179;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to notify WNF clients of a monitor change for final mode change on adapter 0x%I64x",
          (__int64)ExplicitScopea,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
  }
  return (unsigned int)updated;
}
