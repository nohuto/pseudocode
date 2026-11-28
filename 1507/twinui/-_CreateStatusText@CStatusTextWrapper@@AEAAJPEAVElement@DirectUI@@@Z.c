/*
 * XREFs of ?_CreateStatusText@CStatusTextWrapper@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18036B478
 * Callers:
 *     ?UpdateStatus@CStatusTextWrapper@@QEAAJPEAVElement@DirectUI@@W4TILE_INSTALLSTATE@@W4TILE_STATE@@AEBUELEMENT_RECT@@@Z @ 0x18036B374 (-UpdateStatus@CStatusTextWrapper@@QEAAJPEAVElement@DirectUI@@W4TILE_INSTALLSTATE@@W4TILE_STATE@@.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540 (-CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPE.c)
 *     ?SelectableTileSortChildrenZOrder@@YAXPEAVElement@DirectUI@@@Z @ 0x18059D3DC (-SelectableTileSortChildrenZOrder@@YAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CStatusTextWrapper::_CreateStatusText(CStatusTextWrapper *this, struct DirectUI::Element *a2)
{
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax
  struct DirectUI::Element *v5; // r8
  int v6; // ebx
  struct DirectUI::Element *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart((__int64)this, 0);
  v6 = CTileUIFactory::CreateScaledElement(ScaleFactorForPart, L"StatusText", v5, a2, 0LL, &v8);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::Add(a2, v8);
    if ( v6 < 0 )
    {
      DirectUI::Element::Destroy(v8, 1);
    }
    else
    {
      *(_QWORD *)this = v8;
      DirectUI::Element::SortChildren(a2, (int (*)(const void *, const void *))CGridListTileElement::s_SortChildrenProc);
      SelectableTileSortChildrenZOrder(a2);
    }
  }
  return (unsigned int)v6;
}
