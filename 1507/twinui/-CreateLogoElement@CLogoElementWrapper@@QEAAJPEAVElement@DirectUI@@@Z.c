/*
 * XREFs of ?CreateLogoElement@CLogoElementWrapper@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18035E5E8
 * Callers:
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 * Callees:
 *     ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540 (-CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPE.c)
 *     ??$element_cast@VCLogoElement@@@@YAPEAVCLogoElement@@PEAVElement@DirectUI@@@Z @ 0x180358498 (--$element_cast@VCLogoElement@@@@YAPEAVCLogoElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CLogoElementWrapper::CreateLogoElement(CLogoElementWrapper *this, struct DirectUI::Element *a2)
{
  float ElementScaleFactor; // xmm0_4
  struct DirectUI::Element *v5; // r8
  int v6; // ebx
  __int64 v7; // rax
  struct DirectUI::Element *v9; // [rsp+50h] [rbp+18h] BYREF

  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(a2);
  v6 = CTileUIFactory::CreateScaledElement(
         (enum DEVICE_SCALE_FACTOR)(float)((float)(ElementScaleFactor * 100.0) + 0.5),
         L"Logo",
         v5,
         a2,
         0LL,
         &v9);
  if ( v6 >= 0 )
  {
    v7 = element_cast<CLogoElement>((__int64)v9);
    *(_QWORD *)this = v7;
    if ( !v7 )
    {
      v6 = -2147418113;
LABEL_5:
      DirectUI::Element::Destroy(v9, 1);
      return (unsigned int)v6;
    }
    v6 = DirectUI::Element::Add(a2, v9);
    if ( v6 < 0 )
      goto LABEL_5;
  }
  return (unsigned int)v6;
}
