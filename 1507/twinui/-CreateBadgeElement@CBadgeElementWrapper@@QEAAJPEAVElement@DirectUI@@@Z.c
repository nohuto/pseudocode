/*
 * XREFs of ?CreateBadgeElement@CBadgeElementWrapper@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18035D654
 * Callers:
 *     ?UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_N@Z @ 0x180355DBC (-UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMO.c)
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540 (-CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPE.c)
 *     ??$IsSubclassOf@VCBadgeElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18035D564 (--$IsSubclassOf@VCBadgeElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CBadgeElementWrapper::CreateBadgeElement(CBadgeElementWrapper *this, struct DirectUI::Element *a2)
{
  struct DirectUI::Element *v2; // rbx
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax
  struct DirectUI::Element *v6; // r8
  int v7; // edi
  struct DirectUI::Element *v8; // rdi
  struct DirectUI::Element *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart((__int64)this, 1);
  v7 = CTileUIFactory::CreateScaledElement(ScaleFactorForPart, L"Badge", v6, a2, 0LL, &v10);
  if ( v7 >= 0 )
  {
    v7 = DirectUI::Element::Add(a2, v10);
    if ( v7 < 0 )
    {
      DirectUI::Element::Destroy(v10, 1);
    }
    else
    {
      v8 = v10;
      if ( v10 && (unsigned int)IsSubclassOf<CBadgeElement>((__int64)v10) )
        v2 = v8;
      *((_QWORD *)this + 1) = v2;
      return v2 == 0LL ? 0x8000FFFF : 0;
    }
  }
  return (unsigned int)v7;
}
