/*
 * XREFs of ?ConvertColor@MultitaskingViewUtils@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x180392C40
 * Callers:
 *     _lambda_76c0be8a91e5768d5eaebaf98d514b88_::operator() @ 0x180395AE8 (_lambda_76c0be8a91e5768d5eaebaf98d514b88_--operator().c)
 *     _lambda_da8d32b9833b20cd7375e51acdbde135_::operator() @ 0x18039BDAC (_lambda_da8d32b9833b20cd7375e51acdbde135_--operator().c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x18039E6C4 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 *     _lambda_caeaf07e2077aeef7962ff3a264dcec9_::operator() @ 0x1803A002C (_lambda_caeaf07e2077aeef7962ff3a264dcec9_--operator().c)
 * Callees:
 *     <none>
 */

struct _D3DCOLORVALUE *__fastcall MultitaskingViewUtils::ConvertColor(
        struct _D3DCOLORVALUE *this,
        struct _D3DCOLORVALUE *__return_ptr retstr,
        float a3,
        float a4)
{
  struct _D3DCOLORVALUE *result; // rax
  float v5[6]; // [rsp+0h] [rbp-18h]

  v5[3] = a3;
  v5[0] = (float)((((unsigned __int8)retstr << 16) | (unsigned int)BYTE2(retstr)) >> 16) / 255.0;
  v5[1] = (float)(unsigned __int8)((unsigned __int16)((unsigned __int16)retstr & 0xFF00) >> 8) / 255.0;
  result = this;
  v5[2] = (float)BYTE2(retstr) / 255.0;
  *(struct _D3DCOLORVALUE *)&this->r = *(struct _D3DCOLORVALUE *)v5;
  return result;
}
