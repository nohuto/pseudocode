/*
 * XREFs of ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1800A9D7C
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x180115B50 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x180115FC0 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 *     ?DUI_SetDescendentElementTextWidth@@YAXPEAVElement@DirectUI@@PEBGH@Z @ 0x1803BCDA8 (-DUI_SetDescendentElementTextWidth@@YAXPEAVElement@DirectUI@@PEBGH@Z.c)
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ @ 0x1800A9C7C (--1CValuePtr@@QEAA@XZ.c)
 */

void __fastcall DUI_SetAndScalePhysicalInt(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3)
{
  float v5; // xmm6_4
  float ElementScaleFactor; // xmm0_4
  DirectUI::Value *Int; // [rsp+58h] [rbp+20h] BYREF

  v5 = (float)a3;
  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(a1);
  Int = (DirectUI::Value *)DirectUI::Value::CreateInt((unsigned int)(int)(float)(v5 / ElementScaleFactor), 1LL);
  DirectUI::Element::SetValue(a1, a2, 1, Int);
  CValuePtr::~CValuePtr(&Int);
}
