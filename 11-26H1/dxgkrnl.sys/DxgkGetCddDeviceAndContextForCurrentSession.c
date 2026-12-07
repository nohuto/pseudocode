/*
 * XREFs of DxgkGetCddDeviceAndContextForCurrentSession
 * Callers:
 *     ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkCddCreate@@YAJQEAX0PEBXPEAI22PEAU_CDDDXGK_DRIVERINFO@@3PEAU_LUID@@PEAPEAU_OBJECT_TYPE@@@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkpDelayPresentCddPrimary@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?FinalizeTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@K@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkDisplayOnOff
 *     DxgkGetSharedPrimaryHandle
 * Callees:
 *     ?GetCddDeviceAndContext@SESSION_ADAPTER@@QEAAJPEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@E@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionAdapterFromLuid@DXGSESSIONDATA@@QEBAPEAVSESSION_ADAPTER@@AEBU_LUID@@@Z
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetCddDeviceAndContextForCurrentSession(
        struct _LUID *a1,
        struct DXGDEVICE **a2,
        struct DXGCONTEXT **a3,
        struct DXGHWQUEUE **a4,
        char a5)
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  struct DXGADAPTER **SessionAdapterFromLuid; // rcx
  unsigned int v13; // eax
  unsigned int v14; // eax
  const wchar_t *v15; // r9
  __int64 HighPart; // rcx
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v18; // eax
  __int64 LowPart; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    WdLogSingleEntry3(2LL, CurrentProcessSessionId, -1073741811LL, 1LL);
    WdLogGlobalForLineNumber = 744;
    v18 = PsGetCurrentProcessSessionId();
    v15 = L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.";
    v20 = 1LL;
    LowPart = -1073741811LL;
    HighPart = v18;
LABEL_8:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, HighPart, LowPart, v20, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( *((_QWORD *)SessionData + 2333) )
  {
    SessionAdapterFromLuid = (struct DXGADAPTER **)DXGSESSIONDATA::GetSessionAdapterFromLuid(SessionData, a1);
    if ( SessionAdapterFromLuid )
    {
      return SESSION_ADAPTER::GetCddDeviceAndContext(SessionAdapterFromLuid, a2, a3, a4, a5);
    }
    WdLogSingleEntry3(2LL, a1->HighPart, a1->LowPart, -1073741811LL);
    v15 = L"Cannot find the caller specified session adapter 0x%I64x%08I64x, returning 0x%I64x.";
    HighPart = a1->HighPart;
    v20 = -1073741811LL;
    LowPart = a1->LowPart;
    WdLogGlobalForLineNumber = 767;
    goto LABEL_8;
  }
  v13 = PsGetCurrentProcessSessionId();
  WdLogSingleEntry3(2LL, v13, -1073741811LL, 2LL);
  WdLogGlobalForLineNumber = 753;
  v14 = PsGetCurrentProcessSessionId();
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Current session 0x%I64x does not have DXGPROCESS for CSRSS.exe, returning 0x%I64x.",
    v14,
    -1073741811LL,
    2LL,
    0LL,
    0LL);
  return 3221225485LL;
}
