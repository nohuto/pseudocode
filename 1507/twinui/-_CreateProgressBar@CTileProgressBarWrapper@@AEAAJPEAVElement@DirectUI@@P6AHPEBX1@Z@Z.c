/*
 * XREFs of ?_CreateProgressBar@CTileProgressBarWrapper@@AEAAJPEAVElement@DirectUI@@P6AHPEBX1@Z@Z @ 0x18036B0D0
 * Callers:
 *     ?UpdateProgress@CTileProgressBarWrapper@@QEAAJPEAVElement@DirectUI@@PEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@AEBUELEMENT_RECT@@3P6AHPEBX4@Z@Z @ 0x18036AFD0 (-UpdateProgress@CTileProgressBarWrapper@@QEAAJPEAVElement@DirectUI@@PEAUITileRenderingData@@AEBU.c)
 * Callees:
 *     ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540 (-CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPE.c)
 *     ??$element_cast@VModernProgressBar@DirectUI@@@@YAPEAVModernProgressBar@DirectUI@@PEAVElement@1@@Z @ 0x18036AE18 (--$element_cast@VModernProgressBar@DirectUI@@@@YAPEAVModernProgressBar@DirectUI@@PEAVElement@1@@.c)
 *     ?SelectableTileSortChildrenZOrder@@YAXPEAVElement@DirectUI@@@Z @ 0x18059D3DC (-SelectableTileSortChildrenZOrder@@YAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileProgressBarWrapper::_CreateProgressBar(
        CTileProgressBarWrapper *this,
        struct DirectUI::Element *a2,
        int (*a3)(const void *, const void *))
{
  float ElementScaleFactor; // xmm0_4
  struct DirectUI::Element *v7; // r8
  int v8; // ebx
  __int64 v9; // rax
  struct DirectUI::Element *v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(a2);
  v8 = CTileUIFactory::CreateScaledElement(
         (enum DEVICE_SCALE_FACTOR)(float)((float)(ElementScaleFactor * 100.0) + 0.5),
         L"ProgressBar",
         v7,
         a2,
         0LL,
         &v11);
  if ( v8 >= 0 )
  {
    v8 = DirectUI::Element::Add(a2, v11);
    if ( v8 >= 0 )
    {
      v9 = element_cast<DirectUI::ModernProgressBar>((__int64)v11);
      *(_QWORD *)this = v9;
      if ( v9 )
      {
        v8 = 0;
        DirectUI::Element::SortChildren(a2, a3);
        SelectableTileSortChildrenZOrder(a2);
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
  }
  return (unsigned int)v8;
}
