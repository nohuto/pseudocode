/*
 * XREFs of ?CreateDisplayNameElement@CTileDisplayNameElementWrapper@@QEAAJW4TILE_DUI_TEMPLATE@@PEAVElement@DirectUI@@@Z @ 0x1803632A8
 * Callers:
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540 (-CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPE.c)
 *     ??$IsSubclassOf@VCTileDisplayNameElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1803631C0 (--$IsSubclassOf@VCTileDisplayNameElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?SetForegroundColor@CTileDisplayNameElement@@QEAAJK@Z @ 0x180363584 (-SetForegroundColor@CTileDisplayNameElement@@QEAAJK@Z.c)
 */

__int64 __fastcall CTileDisplayNameElementWrapper::CreateDisplayNameElement(
        __int64 a1,
        int a2,
        struct DirectUI::Element *a3)
{
  const unsigned __int16 *v3; // rdi
  int v6; // eax
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax
  struct DirectUI::Element *v8; // r8
  int v9; // edi
  DirectUI::Element *v10; // rsi
  struct DirectUI::Element *v11; // rdi
  int v12; // eax
  CTileDisplayNameElement *v13; // rcx
  unsigned int v14; // edx
  struct DirectUI::Element *v16; // [rsp+58h] [rbp+20h] BYREF

  v3 = L"StartTileDisplayName";
  v6 = 1;
  if ( a2 == 3 )
  {
    v3 = L"ToastTileDisplayName";
    v6 = 2;
  }
  ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(a1, v6);
  v9 = CTileUIFactory::CreateScaledElement(ScaleFactorForPart, v3, v8, a3, 0LL, &v16);
  if ( v9 >= 0 )
  {
    v10 = v16;
    v11 = 0LL;
    if ( v16 )
    {
      if ( (unsigned int)IsSubclassOf<CTileDisplayNameElement>((__int64)v16) )
        v11 = v10;
      v10 = v16;
    }
    *(_QWORD *)a1 = v11;
    if ( v11 )
    {
      v12 = DirectUI::Element::Add(a3, v11);
      v13 = *(CTileDisplayNameElement **)a1;
      v9 = v12;
      if ( v12 >= 0 )
      {
        v14 = *((_DWORD *)v13 + 85);
        *((_DWORD *)v13 + 86) = *(_DWORD *)(a1 + 8);
        CTileDisplayNameElement::SetForegroundColor(v13, v14);
      }
      else
      {
        DirectUI::Element::Destroy(v13, 1);
        *(_QWORD *)a1 = 0LL;
      }
    }
    else
    {
      v9 = -2147418113;
      DirectUI::Element::Destroy(v10, 1);
    }
  }
  return (unsigned int)v9;
}
