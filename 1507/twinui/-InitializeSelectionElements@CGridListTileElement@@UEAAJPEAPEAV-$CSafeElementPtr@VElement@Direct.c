/*
 * XREFs of ?InitializeSelectionElements@CGridListTileElement@@UEAAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@00@Z @ 0x1803590C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?InitializeSelectionGlyphs@@YAXPEAVElement@DirectUI@@0@Z @ 0x180280BFC (-InitializeSelectionGlyphs@@YAXPEAVElement@DirectUI@@0@Z.c)
 *     ?GetScaledContentSize@@YA?AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N@Z @ 0x180343B1C (-GetScaledContentSize@@YA-AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FAC.c)
 *     ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540 (-CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPE.c)
 *     ?_UpdateSelectionAndHoverColors@CGridListTileElement@@AEAAXXZ @ 0x18035AE98 (-_UpdateSelectionAndHoverColors@CGridListTileElement@@AEAAXXZ.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180547548 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 *     ??$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ @ 0x180580678 (--$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ.c)
 */

__int64 __fastcall CGridListTileElement::InitializeSelectionElements(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  unsigned __int64 ScaledContentSize; // rax
  __int64 v8; // rcx
  int v9; // edi
  unsigned __int64 v10; // rbp
  int v11; // ebx
  struct DirectUI::Element *v12; // rdi
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax
  struct DirectUI::Element *v14; // r8
  struct DirectUI::Element *v15; // rdi
  enum DEVICE_SCALE_FACTOR v16; // eax
  struct DirectUI::Element *v17; // r8
  unsigned __int16 v18; // ax
  struct DirectUI::Element *Descendent; // rbx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  __int64 updated; // rax
  struct DirectUI::Element *v24; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  ScaledContentSize = GetScaledContentSize(
                        (CLauncherSettings *)*(unsigned int *)(a1 + 192),
                        0,
                        *(_DWORD *)(a1 + 188),
                        0);
  v9 = 0;
  v10 = HIDWORD(ScaledContentSize);
  v11 = ScaledContentSize;
  if ( !*(_QWORD *)(a1 + 144) )
  {
    v24 = 0LL;
    v12 = *(struct DirectUI::Element **)(a1 + 160);
    ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v8, 0);
    v9 = CTileUIFactory::CreateScaledElement(ScaleFactorForPart, L"ListSelectionBackground", v14, v12, 0LL, &v24);
    if ( v9 < 0 )
      return (unsigned int)v9;
    if ( v24 )
    {
      CSafeElementPtr<DirectUI::Element>::Assign(a1 + 136, v24);
      DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 160), v24);
      DUI_SetSize(v24, v11, v10);
    }
  }
  if ( !*(_QWORD *)(a1 + 128) )
  {
    v24 = 0LL;
    v15 = *(struct DirectUI::Element **)(a1 + 160);
    v16 = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v8, 0);
    v9 = CTileUIFactory::CreateScaledElement(v16, L"SelectionCheck", v17, v15, 0LL, &v24);
    if ( v9 < 0 )
      return (unsigned int)v9;
    if ( v24 )
    {
      CSafeElementPtr<DirectUI::Element>::Assign(a1 + 120, v24);
      DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 160), v24);
      DUI_SetSize(v24, v11, v10);
    }
  }
  v18 = StrToID(L"CheckmarkGlyph");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 392), v18);
  v20 = StrToID(L"TriangleGlyph");
  v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 392), v20);
  InitializeSelectionGlyphs(v21, Descendent);
  CGridListTileElement::_UpdateSelectionAndHoverColors((CGridListTileElement *)(a1 - 392));
  updated = DirectUI::HNew<UpdateZOrderEvent>();
  if ( updated )
  {
    *(_QWORD *)(updated + 8) = UpdateZOrderEvent::ZOrderEventId;
    DirectUI::Element::_PostEvent((DirectUI::Element *)(a1 - 392), (struct DirectUI::Event *)updated, 33784);
  }
  *a2 = a1 + 136;
  *a3 = a1 + 120;
  return (unsigned int)v9;
}
