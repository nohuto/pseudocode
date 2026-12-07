/*
 * XREFs of ?ColorFFromColorDW@@YA?AU_D3DCOLORVALUE@@K@Z
 * Callers:
 *     ?GetColor_sRGB@CGlassColorizationParameters@@QEBA?AU_D3DCOLORVALUE@@XZ
 *     ?LoadThemeBorderParameters@CThumbnailVisual@@AEAAJXZ
 * Callees:
 *     <none>
 */

struct _D3DCOLORVALUE *__fastcall ColorFFromColorDW(struct _D3DCOLORVALUE *__return_ptr retstr, unsigned int a2)
{
  struct _D3DCOLORVALUE *result; // rax

  retstr->r = (float)(unsigned __int8)a2 / 255.0;
  retstr->g = (float)BYTE1(a2) / 255.0;
  retstr->b = (float)BYTE2(a2) / 255.0;
  result = retstr;
  retstr->a = (float)HIBYTE(a2) / 255.0;
  return result;
}
