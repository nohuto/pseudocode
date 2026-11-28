/*
 * XREFs of ?_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456A48
 * Callers:
 *     ?_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180456E34 (-_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z @ 0x180109CA4 (--$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 *     ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C (-Assign@-$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 *     ?_Assign@?$CSafeElementPtrBase@VTouchEdit2@DirectUI@@@@IEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x1804396DC (-_Assign@-$CSafeElementPtrBase@VTouchEdit2@DirectUI@@@@IEAAJPEAVTouchEdit2@DirectUI@@@Z.c)
 *     ??$element_cast@VSelectorNoDefault@DirectUI@@@@YAPEAVSelectorNoDefault@DirectUI@@PEAVElement@1@@Z @ 0x180453C28 (--$element_cast@VSelectorNoDefault@DirectUI@@@@YAPEAVSelectorNoDefault@DirectUI@@PEAVElement@1@@.c)
 *     ??$element_cast@VTouchSlider@DirectUI@@@@YAPEAVTouchSlider@DirectUI@@PEAVElement@1@@Z @ 0x180453C5C (--$element_cast@VTouchSlider@DirectUI@@@@YAPEAVTouchSlider@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_InitSlider@CLauncherPersonalizeUI@@AEAAJPEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$CSafeElementPtr@VTouchSlider@DirectUI@@@@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@2PEBUHueSwatchColors@@W4UIGroupState@@@Z @ 0x180457660 (-_InitSlider@CLauncherPersonalizeUI@@AEAAJPEAV-$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@P.c)
 *     ?_InitSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@2PEAVDUIXmlParser@5@QEBGW4UIGroupState@@H@Z @ 0x180457AC4 (-_InitSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV-$CSafeElementPtr@VSelec.c)
 *     ?_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@I_N22@Z @ 0x1804591E4 (-_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV-$CSafeElementPtr@VEle.c)
 *     ?_UpdateSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@PEBUHueSwatchColors@@IHW4UIGroupState@@@Z @ 0x1804593C4 (-_UpdateSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEAV-$CSafeElementPtr@VSelectorNoDefault@Direct.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_InitColorControlGroup(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  DirectUI::Element *v4; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // rax
  int v12; // eax
  int inited; // edi
  DirectUI::Element *v14; // rbx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  DirectUI::Element *Parent; // rax
  LPVOID v19; // rax
  LPVOID v20; // rdx
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  DirectUI::Element *v24; // rbx
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdi
  DirectUI::Element *v29; // rbx
  __int64 v30; // rcx
  DirectUI::Element *v31; // rbx
  unsigned __int16 v32; // ax
  struct DirectUI::Element *v33; // rax
  DirectUI::Element *v34; // rax
  int v35; // edx
  int v36; // ecx
  DirectUI::Element *v37; // rbx
  unsigned __int16 v38; // ax
  DirectUI::Element *v39; // rax
  int v40; // ecx
  int v41; // ebx
  int Height; // edi
  int v43; // esi
  int Width; // eax
  int v45; // eax
  _QWORD v47[2]; // [rsp+50h] [rbp-28h] BYREF

  v4 = *(DirectUI::Element **)(a1 + 240);
  v9 = StrToID(*(_QWORD *)(a2 + 96));
  Descendent = DirectUI::Element::FindDescendent(v4, v9);
  v11 = (DirectUI::Element *)element_cast<DirectUI::SelectorNoDefault>((__int64)Descendent);
  v12 = CSafeElementPtr<DirectUI::TouchSwitch>::Assign(*(_QWORD *)(a2 + 32), v11);
  inited = v12;
  if ( a4 == 2 )
  {
    v14 = *(DirectUI::Element **)(a1 + 240);
    v15 = StrToID(*(_QWORD *)(a2 + 88));
    v16 = DirectUI::Element::FindDescendent(v14, v15);
    if ( v16 )
      inited = DirectUI::Element::SetLayoutPos(v16, -3);
    if ( inited >= 0 )
    {
      Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(*(_QWORD *)(a2 + 32) + 8LL));
      return (unsigned int)DirectUI::Element::SetLayoutPos(Parent, -3);
    }
  }
  else
  {
    if ( v12 >= 0 )
    {
      v19 = DirectUI::AccHAllocAndZero((DirectUI *)0x18);
      **(_QWORD **)(a2 + 64) = v19;
      if ( v19 && (v20 = DirectUI::AccHAllocAndZero((DirectUI *)0x18), (**(_QWORD **)(a2 + 72) = v20) != 0LL) )
      {
        inited = CLauncherPersonalizeUI::_InitSwatchGroup(
                   a1,
                   *(_QWORD *)(a2 + 8),
                   *(_QWORD *)(a2 + 32),
                   **(_QWORD **)(a2 + 64),
                   (__int64)v20,
                   a3,
                   *(unsigned __int16 **)(a2 + 80),
                   a4,
                   *(_DWORD *)(a2 + 20));
        if ( inited >= 0 )
        {
          v21 = *(DirectUI::Element **)(a1 + 240);
          v22 = StrToID(*(_QWORD *)(a2 + 112));
          v23 = DirectUI::Element::FindDescendent(v21, v22);
          inited = CSafeElementPtr<DirectUI::Element>::Assign(*(_QWORD *)(a2 + 48), v23);
          if ( inited >= 0 )
          {
            v24 = *(DirectUI::Element **)(a1 + 240);
            v25 = StrToID(*(_QWORD *)(a2 + 104));
            v26 = DirectUI::Element::FindDescendent(v24, v25);
            v27 = element_cast<DirectUI::TouchSlider>((__int64)v26);
            v28 = *(_QWORD *)(a2 + 40);
            v29 = (DirectUI::Element *)v27;
            CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign(v28);
            inited = CSafeElementPtrBase<DirectUI::TouchEdit2>::_Assign(v28, v29);
          }
        }
      }
      else
      {
        inited = -2147024882;
      }
    }
    if ( inited >= 0 )
    {
      v30 = *(_QWORD *)(a2 + 120);
      v47[1] = 0LL;
      v31 = *(DirectUI::Element **)(a1 + 240);
      v47[0] = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
      v32 = StrToID(v30);
      v33 = DirectUI::Element::FindDescendent(v31, v32);
      v34 = (DirectUI::Element *)element_cast<DirectUI::Element>((__int64)v33);
      inited = CSafeElementPtr<DirectUI::Element>::Assign((__int64)v47, v34);
      if ( inited >= 0 )
        inited = CLauncherPersonalizeUI::_InitSlider(
                   a1,
                   v35,
                   *(_QWORD *)(a2 + 40),
                   *(_QWORD *)(a2 + 48),
                   (__int64)v47,
                   *(_QWORD *)(a2 + 8),
                   a4);
      v47[0] = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
      CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v47);
      if ( inited >= 0 )
      {
        DirectUI::TouchSlider::SetThumbValue(
          *(DirectUI::TouchSlider **)(*(_QWORD *)(a2 + 40) + 8LL),
          *(_DWORD *)(a2 + 16),
          0,
          1);
        inited = CLauncherPersonalizeUI::_UpdateSwatchGroup(
                   v36,
                   *(_QWORD *)(a2 + 32),
                   **(_QWORD **)(a2 + 64),
                   *(_QWORD *)(a2 + 8),
                   *(_DWORD *)(a2 + 16));
        if ( inited >= 0 )
        {
          v37 = *(DirectUI::Element **)(a1 + 240);
          v38 = StrToID(*(_QWORD *)(a2 + 128));
          v39 = DirectUI::Element::FindDescendent(v37, v38);
          inited = CSafeElementPtr<DirectUI::Element>::Assign(*(_QWORD *)(a2 + 56), v39);
          if ( inited >= 0 )
          {
            inited = CLauncherPersonalizeUI::_UpdateSliderThumb(
                       v40,
                       *(_QWORD *)(a2 + 8),
                       *(_QWORD *)(a2 + 56),
                       *(_DWORD *)(a2 + 16),
                       0,
                       0,
                       0);
            if ( inited >= 0 )
            {
              if ( *(_DWORD *)(a1 + 24) == 140 )
                inited = DirectUI::Element::SetX(*(DirectUI::Element **)(*(_QWORD *)(a2 + 56) + 8LL), 3);
              if ( inited >= 0 && a4 == 1 )
              {
                inited = DirectUI::Element::SetEnabled(*(DirectUI::Element **)(*(_QWORD *)(a2 + 40) + 8LL), 0);
                if ( inited >= 0 )
                {
                  inited = DirectUI::Element::SetEnabled(*(DirectUI::Element **)(*(_QWORD *)(a2 + 32) + 8LL), 0);
                  if ( inited >= 0 )
                  {
                    v41 = *(_DWORD *)(a1 + 24);
                    Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(*(_QWORD *)(a2 + 56) + 8LL));
                    v43 = *(_DWORD *)(a1 + 24);
                    Width = DirectUI::Element::GetWidth(*(DirectUI::Element **)(*(_QWORD *)(a2 + 56) + 8LL));
                    DirectUI::Element::SetEdgeHighlightThickness(
                      *(DirectUI::Element **)(*(_QWORD *)(a2 + 56) + 8LL),
                      v43 * Width / 100,
                      v41 * Height / 100,
                      0,
                      0);
                    inited = v45;
                    if ( v45 >= 0 )
                      return (unsigned int)DirectUI::Element::SetEdgeHighlightColor(
                                             *(DirectUI::Element **)(*(_QWORD *)(a2 + 56) + 8LL),
                                             0x99FFFFFF);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)inited;
}
