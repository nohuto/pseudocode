/*
 * XREFs of ?GetSizeFromGammaRampType@@YA_KW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 * Callers:
 *     ?_SetColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJAEBU_D3DKMDT_GAMMA_RAMP@@@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?IsValidGammaRamp@@YAEAEBU_D3DKMDT_GAMMA_RAMP@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

unsigned __int64 __fastcall GetSizeFromGammaRampType(enum _D3DDDI_GAMMARAMP_TYPE a1)
{
  __int64 v2; // rbx

  if ( a1 == D3DDDI_GAMMARAMP_DEFAULT )
  {
    return 0LL;
  }
  if ( a1 == D3DDDI_GAMMARAMP_RGB256x3x16 )
  {
    return 1536LL;
  }
  if ( a1 != D3DDDI_GAMMARAMP_DXGI_1 )
  {
    if ( a1 == D3DDDI_GAMMARAMP_MATRIX_3x4 )
    {
      return 49204LL;
    }
    if ( a1 == (D3DDDI_GAMMARAMP_MATRIX_3x4|D3DDDI_GAMMARAMP_DEFAULT) )
    {
      return 98352LL;
    }
    v2 = a1;
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 53;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalide GAMMA Ramp type 0x%I64x.",
      v2,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  return 12324LL;
}
