/*
 * XREFs of ?InitializeSelectionElements@CGridTileElement@@UEAAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@00@Z @ 0x1803469B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?InitializeSelectionGlyphs@@YAXPEAVElement@DirectUI@@0@Z @ 0x180280BFC (-InitializeSelectionGlyphs@@YAXPEAVElement@DirectUI@@0@Z.c)
 *     ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540 (-CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPE.c)
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ??$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ @ 0x180580678 (--$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ.c)
 */

__int64 __fastcall CGridTileElement::InitializeSelectionElements(
        DirectUI::Element *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  DirectUI::Element *v6; // rsi
  int v7; // ebp
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax
  struct DirectUI::Element *v9; // r8
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v11; // rax
  enum DEVICE_SCALE_FACTOR v12; // eax
  struct DirectUI::Element *v13; // r8
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rbx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  __int64 updated; // rax
  __int64 v19; // rbx
  DirectUI::Element *v20; // rdi
  struct DirectUI::Element *v22; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = a1;
  if ( a4 )
    *a4 = 0LL;
  v7 = 0;
  if ( !*((_QWORD *)a1 + 21) )
  {
    v22 = 0LL;
    ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart((__int64)a1, 1);
    v7 = CTileUIFactory::CreateScaledElement(
           ScaleFactorForPart,
           L"SelectionIndicationRect",
           v9,
           *((struct DirectUI::Element **)v6 - 14),
           0LL,
           &v22);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( v22 )
    {
      CSafeElementPtr<DirectUI::Element>::Assign((__int64)v6 + 160, v22);
      DirectUI::Element::Add(*((DirectUI::Element **)v6 - 14), v22);
      SetElementRect(v22, (DirectUI::Element *)((char *)v6 + 408));
      a1 = (DirectUI::Element *)*((_QWORD *)v6 - 15);
      if ( a1 )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(a1);
        if ( (GetGadgetFlags(DisplayNode) & 0x2000) != 0 )
        {
          v11 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)v6 - 14));
          AddLayeredRef(v11);
        }
      }
    }
  }
  if ( !*((_QWORD *)v6 + 19) )
  {
    v22 = 0LL;
    v12 = (unsigned int)CLauncherSettings::GetScaleFactorForPart((__int64)a1, 1);
    v7 = CTileUIFactory::CreateScaledElement(
           v12,
           L"SelectionCheck",
           v13,
           *((struct DirectUI::Element **)v6 - 14),
           0LL,
           &v22);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( v22 )
    {
      CSafeElementPtr<DirectUI::Element>::Assign((__int64)v6 + 144, v22);
      DirectUI::Element::Add(*((DirectUI::Element **)v6 - 14), v22);
      SetElementRect(v22, (DirectUI::Element *)((char *)v6 + 408));
    }
  }
  v14 = StrToID(L"CheckmarkGlyph");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)((char *)v6 - 544), v14);
  v16 = StrToID(L"TriangleGlyph");
  v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)((char *)v6 - 544), v16);
  InitializeSelectionGlyphs(v17, Descendent);
  updated = DirectUI::HNew<UpdateZOrderEvent>();
  if ( updated )
  {
    *(_QWORD *)(updated + 8) = UpdateZOrderEvent::ZOrderEventId;
    DirectUI::Element::_PostEvent((DirectUI::Element *)((char *)v6 - 544), (struct DirectUI::Event *)updated, 33784);
  }
  *a2 = (char *)v6 + 160;
  *a3 = (char *)v6 + 144;
  v19 = *((_QWORD *)v6 - 14);
  v20 = (DirectUI::Element *)*((_QWORD *)v6 + 21);
  CSafeElementPtr<DirectUI::Element>::Assign(v19 + 280, *((DirectUI::Element **)v6 + 19));
  CSafeElementPtr<DirectUI::Element>::Assign(v19 + 296, v20);
  return (unsigned int)v7;
}
