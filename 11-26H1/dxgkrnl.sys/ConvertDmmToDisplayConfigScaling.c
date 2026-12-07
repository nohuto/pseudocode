/*
 * XREFs of ?ConvertDmmToDisplayConfigScaling@@YA?AW4DISPLAYCONFIG_SCALING@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 * Callers:
 *     ?ConvertPathModalityToDisplayConfig@@YAJPEAUD3DKMT_GETPATHSMODALITY@@_N1AEAUQDC_CONTEXT@@@Z
 *     ?MakeCloneGroupDWMClipBoxValid@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ConvertDmmToDisplayConfigScaling(unsigned int a1)
{
  if ( a1 == 1 || a1 == 2 || a1 == 3 || a1 == 4 || a1 == 5 )
  {
    return a1;
  }
  if ( a1 == 253 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 941;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Scaling != D3DKMDT_VPPS_PREFERRED",
      941LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return 128LL;
}
