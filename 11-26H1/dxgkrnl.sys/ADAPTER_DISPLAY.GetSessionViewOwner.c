/*
 * XREFs of ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 * Callers:
 *     ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?DxgkCddSetOrigin@@YAXQEAXIQEBUtagPOINT@@@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 *     ?IsInVirtualMode@ADAPTER_DISPLAY@@QEAAEI@Z
 *     CheckGivenTargetIsPartOfCloneGroup
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

struct SESSION_VIEW *__fastcall ADAPTER_DISPLAY::GetSessionViewOwner(ADAPTER_DISPLAY *this, unsigned int a2)
{
  __int64 v3; // rbx
  _DWORD **v4; // rbx
  int CurrentProcessSessionId; // eax
  __int64 v6; // rdx

  v3 = a2;
  if ( a2 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 73;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      73LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = *(_DWORD ***)(4024 * v3 + *((_QWORD *)this + 16) + 48);
  if ( !v4 )
  {
    return 0LL;
  }
  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  v6 = 0LL;
  if ( **v4 == CurrentProcessSessionId )
  {
    return (struct SESSION_VIEW *)v4;
  }
  return (struct SESSION_VIEW *)v6;
}
