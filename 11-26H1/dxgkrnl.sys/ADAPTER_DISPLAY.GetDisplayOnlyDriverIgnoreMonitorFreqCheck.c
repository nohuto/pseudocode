/*
 * XREFs of ?GetDisplayOnlyDriverIgnoreMonitorFreqCheck@ADAPTER_DISPLAY@@QEBAHXZ
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 * Callees:
 *     ?SupportHWVSync@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

_BOOL8 __fastcall ADAPTER_DISPLAY::GetDisplayOnlyDriverIgnoreMonitorFreqCheck(ADAPTER_DISPLAY *this)
{
  DXGADAPTER *v2; // rcx

  if ( *(_QWORD *)(*((_QWORD *)this + 2) + 3240LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7151;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetAdapter()->IsDisplayOnlyAdapter()",
      7151LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)this + 113) )
  {
    return 1LL;
  }
  v2 = (DXGADAPTER *)*((_QWORD *)this + 2);
  return (*((_DWORD *)v2 + 111) & 0x100) == 0 && !DXGADAPTER::SupportHWVSync(v2);
}
