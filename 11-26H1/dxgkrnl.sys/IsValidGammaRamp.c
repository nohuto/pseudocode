/*
 * XREFs of ?IsValidGammaRamp@@YAEAEBU_D3DKMDT_GAMMA_RAMP@@@Z
 * Callers:
 *     ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@AEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 *     ?UpdateGammaRamp@DMMVIDPNPRESENTPATH@@QEAAJXZ
 * Callees:
 *     ?GetSizeFromGammaRampType@@YA_KW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 */

unsigned __int8 __fastcall IsValidGammaRamp(const struct _D3DKMDT_GAMMA_RAMP *a1)
{
  enum _D3DDDI_GAMMARAMP_TYPE Type; // ecx
  unsigned __int8 result; // al

  Type = a1->Type;
  if ( (unsigned int)(Type - 1) > 4 )
  {
    return 0;
  }
  if ( a1->DataSize != GetSizeFromGammaRampType(Type) )
  {
    return 0;
  }
  result = 1;
  if ( a1->Type != D3DDDI_GAMMARAMP_DEFAULT && !a1->Data.pRgb256x3x16 )
  {
    return 0;
  }
  return result;
}
