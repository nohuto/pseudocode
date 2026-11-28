/*
 * XREFs of ?_InitSlider@CLauncherPersonalizeUI@@AEAAJPEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$CSafeElementPtr@VTouchSlider@DirectUI@@@@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@2PEBUHueSwatchColors@@W4UIGroupState@@@Z @ 0x180457660
 * Callers:
 *     ?_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456A48 (-_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXml.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?DestroyAndUnassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180297438 (-DestroyAndUnassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1803F5670 (--$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_InitSlider(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  int IsContinuous; // edi
  DirectUI::Element *v11; // rbx
  int ContentAlign; // eax
  int v13; // ebx
  int v14; // edx
  DirectUI::Element *FillpartElement; // rax
  DirectUI::Element *TrackElement; // rax
  __int64 v17; // r14
  DirectUI::Element *v18; // rbx
  int v19; // eax
  int v20; // edx
  DirectUI::Element *ThumbElement; // rax
  DirectUI::Element *v22; // rbx
  struct HGADGET__ *DisplayNode; // rax
  int v24; // ebx
  int v25; // ecx
  int v26; // ebx
  int v27; // r12d
  int v28; // esi
  float v29; // xmm6_4
  unsigned int *i; // r13
  int v31; // r14d
  int v32; // ebx
  int v33; // ecx
  DirectUI::Element *v34; // rdi
  int Height; // ebx
  int Width; // eax
  int v37; // eax
  void **v39; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Element *v40; // [rsp+38h] [rbp-18h]
  int v41; // [rsp+98h] [rbp+48h]
  struct DirectUI::Element *v42; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v43; // [rsp+A8h] [rbp+58h]

  v43 = a4;
  DirectUI::TouchSlider::SetRangeMin(*(DirectUI::TouchSlider **)(a3 + 8), 0);
  DirectUI::TouchSlider::SetRangeMax(*(DirectUI::TouchSlider **)(a3 + 8), 17);
  DirectUI::TouchSlider::SetStepCount(*(DirectUI::TouchSlider **)(a3 + 8), 17);
  DirectUI::TouchSlider::FireEventOnMouseOrPointerRelease(*(DirectUI::TouchSlider **)(a3 + 8));
  DirectUI::TouchSlider::RemoveRichDuiTooltip(*(DirectUI::TouchSlider **)(a3 + 8));
  IsContinuous = DirectUI::TouchSlider::SetIsContinuous(*(DirectUI::TouchSlider **)(a3 + 8), 1);
  if ( IsContinuous < 0 )
    return (unsigned int)IsContinuous;
  IsContinuous = DirectUI::Element::AddListener(
                   *(DirectUI::Element **)(a3 + 8),
                   (struct DirectUI::IElementListener *)a1);
  if ( IsContinuous < 0 )
    return (unsigned int)IsContinuous;
  v11 = *(DirectUI::Element **)(a3 + 8);
  ContentAlign = DirectUI::Element::GetContentAlign(v11);
  IsContinuous = DirectUI::Element::SetContentAlign(v11, ContentAlign & 0xFFFFFFDF);
  if ( IsContinuous < 0 )
    return (unsigned int)IsContinuous;
  v13 = *(_DWORD *)(a1 + 24);
  if ( v13 != 100 )
  {
    v14 = v13 * DirectUI::Element::GetWidth(*(DirectUI::Element **)(a3 + 8)) / 100;
    if ( *(_DWORD *)(a1 + 24) == 140 || *(_DWORD *)(a1 + 24) == 180 )
      IsContinuous = DirectUI::Element::SetWidth(*(DirectUI::Element **)(a3 + 8), v14 - 1);
  }
  if ( IsContinuous < 0 )
    return (unsigned int)IsContinuous;
  FillpartElement = DirectUI::TouchSlider::GetFillpartElement(*(DirectUI::TouchSlider **)(a3 + 8));
  IsContinuous = DirectUI::Element::SetVisible(FillpartElement, 0);
  if ( IsContinuous < 0 )
    return (unsigned int)IsContinuous;
  TrackElement = DirectUI::TouchSlider::GetTrackElement(*(DirectUI::TouchSlider **)(a3 + 8));
  IsContinuous = DirectUI::Element::SetVisible(TrackElement, 0);
  if ( IsContinuous < 0 )
    return (unsigned int)IsContinuous;
  v17 = a5;
  if ( *(_DWORD *)(a1 + 24) == 140 )
  {
    IsContinuous = DirectUI::Element::SetWidth(*(DirectUI::Element **)(a5 + 8), 24);
    if ( IsContinuous < 0 )
      return (unsigned int)IsContinuous;
    v18 = *(DirectUI::Element **)(v17 + 8);
    v19 = DirectUI::Element::GetX(v18);
    IsContinuous = DirectUI::Element::SetX(v18, v19 - 1);
    if ( IsContinuous < 0 )
      return (unsigned int)IsContinuous;
    v20 = -17;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) != 180 )
      goto LABEL_18;
    v20 = -24;
  }
  IsContinuous = DirectUI::Element::SetY(*(DirectUI::Element **)(v17 + 8), v20);
LABEL_18:
  if ( IsContinuous >= 0 )
  {
    ThumbElement = DirectUI::TouchSlider::GetThumbElement(*(DirectUI::TouchSlider **)(a3 + 8));
    v22 = ThumbElement;
    if ( !ThumbElement )
      return (unsigned int)-2147467259;
    DisplayNode = DirectUI::Element::GetDisplayNode(ThumbElement);
    if ( !(unsigned int)SetGadgetFlags(DisplayNode, 1LL, 1LL) )
      return (unsigned int)-2147467259;
    IsContinuous = DirectUI::Element::Add(v22, *(struct DirectUI::Element **)(v17 + 8));
    if ( IsContinuous < 0 )
      return (unsigned int)IsContinuous;
    v24 = *(_DWORD *)(a1 + 24);
    v25 = v24 * DirectUI::Element::GetWidth(*(DirectUI::Element **)(a4 + 8));
    v26 = *(_DWORD *)(a1 + 24);
    v27 = v25 / 100;
    v28 = 0;
    v29 = (float)(v25 / 100) / 18.0;
    v41 = v26 * DirectUI::Element::GetHeight(*(DirectUI::Element **)(a4 + 8)) / 100;
    for ( i = (unsigned int *)(a6 + 4); ; i += 20 )
    {
      if ( (unsigned int)v28 >= 0x12 )
        return (unsigned int)IsContinuous;
      v40 = 0LL;
      v39 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
      IsContinuous = DirectUI::Element::Create(0, *(struct DirectUI::Element **)(v43 + 8), 0LL, &v42);
      if ( IsContinuous >= 0 )
      {
        IsContinuous = CSafeElementPtr<DirectUI::Element>::Assign((__int64)&v39, v42);
        if ( IsContinuous < 0 )
          SafeDestroy<DirectUI::Element>(&v42);
      }
      v31 = (int)(float)((float)v28 * v29);
      v32 = v28 == 17 ? v27 : (int)(float)((float)(v28 + 1) * v29);
      if ( *(_DWORD *)(a1 + 40) )
      {
        v33 = v32;
        v32 = v27 - v31;
        v31 = v27 - v33;
      }
      if ( IsContinuous >= 0 )
      {
        IsContinuous = DirectUI::Element::SetLayoutPos(v40, -2);
        if ( IsContinuous >= 0 )
        {
          IsContinuous = DirectUI::Element::SetX(v40, v31);
          if ( IsContinuous >= 0 )
          {
            IsContinuous = DirectUI::Element::SetY(v40, 0);
            if ( IsContinuous >= 0 )
            {
              IsContinuous = DirectUI::Element::SetHeight(v40, v41);
              if ( IsContinuous >= 0 )
              {
                IsContinuous = DirectUI::Element::SetWidth(v40, v32 - v31);
                if ( IsContinuous >= 0 )
                {
                  IsContinuous = DirectUI::Element::SetBackgroundColor(v40, *i);
                  if ( IsContinuous >= 0 )
                  {
                    if ( a7 != 1 )
                      goto LABEL_43;
                    v34 = v40;
                    Height = DirectUI::Element::GetHeight(v40);
                    Width = DirectUI::Element::GetWidth(v34);
                    DirectUI::Element::SetEdgeHighlightThickness(v34, Width, Height, 0, 0);
                    IsContinuous = v37;
                    if ( v37 >= 0 )
                      break;
                  }
                }
              }
            }
          }
        }
      }
LABEL_45:
      CSafeElementPtr<DirectUI::Element>::DestroyAndUnassign((__int64)&v39);
LABEL_46:
      v39 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
      CSafeElementPtr<DirectUI::Element>::Unassign((__int64)&v39);
      ++v28;
      if ( IsContinuous < 0 )
        return (unsigned int)IsContinuous;
    }
    IsContinuous = DirectUI::Element::SetEdgeHighlightColor(v40, 0x99FFFFFF);
LABEL_43:
    if ( IsContinuous >= 0 )
    {
      IsContinuous = DirectUI::Element::Add(*(DirectUI::Element **)(v43 + 8), v40);
      if ( IsContinuous >= 0 )
        goto LABEL_46;
    }
    goto LABEL_45;
  }
  return (unsigned int)IsContinuous;
}
