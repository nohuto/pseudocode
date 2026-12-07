/*
 * XREFs of ?Update@CGlassColorizationResources@@QEAAJPEBVCGlassColorizationParameters@@@Z
 * Callers:
 *     ?SetGlassColorizationColorResource@CDesktopManager@@QEAAJPEAVCGlassColorizationResources@@U?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@M@Z
 * Callees:
 *     ?GetColor_sRGB@CGlassColorizationParameters@@QEBA?AU_D3DCOLORVALUE@@XZ
 */

__int64 __fastcall CGlassColorizationResources::Update(
        struct _D3DCOLORVALUE *this,
        const struct CGlassColorizationParameters *a2)
{
  __int64 result; // rax
  struct _D3DCOLORVALUE v5; // [rsp+20h] [rbp-18h] BYREF

  *(struct _D3DCOLORVALUE *)&this[1].r = *(struct _D3DCOLORVALUE *)&CGlassColorizationParameters::GetColor_sRGB(a2, &v5)->r;
  result = 0LL;
  this[2].r = (float)*((int *)a2 + 2) / 100.0;
  return result;
}
