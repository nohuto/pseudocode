/*
 * XREFs of ?_InitializeDuiElements@CTileView@@AEAAJXZ @ 0x18011C588
 * Callers:
 *     ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620 (-_Initialize@CTileView@@IEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z @ 0x180109CA4 (--$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z.c)
 *     ??$CreateElementFromMarkup@VCCommandBar@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCCommandBar@@@Z @ 0x18010FF5C (--$CreateElementFromMarkup@VCCommandBar@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEA.c)
 *     ?CreateFromMarkup@CSubView@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z @ 0x1801103F4 (-CreateFromMarkup@CSubView@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetViewport@CSubView@@QEAAPEAVElement@DirectUI@@XZ @ 0x18011E654 (-GetViewport@CSubView@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ @ 0x18011E6A0 (-GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ.c)
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z @ 0x18011E764 (-InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834 (-Unassign@-$CSafeElementPtr@VCSubView@@@@QEAAXXZ.c)
 *     ?CreateForceRedrawElement@CSubView@@QEAAJXZ @ 0x1802DC4F0 (-CreateForceRedrawElement@CSubView@@QEAAJXZ.c)
 *     ?CreateViewSwitchButton@CSubView@@QEAAJU_GUID@@@Z @ 0x1802DC6C8 (-CreateViewSwitchButton@CSubView@@QEAAJU_GUID@@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C (-Assign@-$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileView::_InitializeDuiElements(CTileView *this, __int64 a2, struct DirectUI::Element *a3)
{
  DirectUI::Element *v3; // rdi
  const struct CDUIResourceManager *v5; // rcx
  int ForceRedrawElement; // esi
  struct DirectUI::Element *v7; // r8
  struct DirectUI::IElementListener *v8; // rdx
  bool v9; // zf
  unsigned int v10; // r14d
  DirectUI::Element **v11; // r12
  DirectUI::Element **v12; // rdi
  CSubView *v13; // rbx
  DirectUI::Element *v14; // rax
  const unsigned __int16 *v15; // r15
  DirectUI::Element *Viewport; // rax
  DirectUI::Element *v17; // rax
  DirectUI::Element *v18; // rax
  bool v19; // bl
  DirectUI::TouchScrollViewer *v20; // rax
  DirectUI::Element *ScrollBar; // rax
  DirectUI::Element *v22; // rbx
  DirectUI::Element *v23; // rax
  DirectUI::TouchScrollViewer *ScrollViewer; // rax
  struct _GUID *v26; // rax
  CSubView *v27; // rcx
  __int64 v28; // rbx
  struct _GUID v29; // [rsp+20h] [rbp-48h] BYREF
  struct DirectUI::Element *v30; // [rsp+70h] [rbp+8h] BYREF
  CSubView *v31; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0LL;
  ForceRedrawElement = DuiExtensions::CreateElementFromMarkup<CCommandBar>((__int64)this, a2, a3, &v30);
  if ( ForceRedrawElement < 0 )
    DirectUI::Element::Destroy(v30, 0);
  else
    v3 = v30;
  if ( ForceRedrawElement >= 0 )
  {
    CSafeElementPtr<CSubView>::Unassign((char *)this + 360);
    ForceRedrawElement = -2147024809;
    if ( v3 )
    {
      *((_QWORD *)this + 46) = v3;
      ForceRedrawElement = DirectUI::Element::AddListener(v3, (CTileView *)((char *)this + 360));
      if ( ForceRedrawElement < 0 )
        *((_QWORD *)this + 46) = 0LL;
    }
    if ( ForceRedrawElement >= 0 )
    {
      v8 = (CTileView *)((char *)this + 152);
      if ( !this )
        v8 = 0LL;
      DirectUI::Element::AddListener(*((DirectUI::Element **)this + 46), v8);
    }
  }
  v9 = (*((_DWORD *)this + 52) & 0x400) == 0;
  v10 = 0;
  LODWORD(v30) = 2;
  if ( v9 )
    LODWORD(v30) = 1;
  v11 = (DirectUI::Element **)((char *)this + 320);
  v12 = (DirectUI::Element **)((char *)this + 320);
  while ( ForceRedrawElement >= 0 )
  {
    ForceRedrawElement = CSubView::CreateFromMarkup(v5, &v31, v7);
    if ( ForceRedrawElement >= 0 )
    {
      v13 = v31;
      *((_QWORD *)v31 + 24) = (char *)this + 16;
      CSafeElementPtr<CSubView>::Unassign(v12 - 1);
      *v12 = v13;
      ForceRedrawElement = DirectUI::Element::AddListener(v13, (struct DirectUI::IElementListener *)(v12 - 1));
      if ( ForceRedrawElement >= 0 )
      {
        if ( v10 == *((_DWORD *)this + 254) )
        {
          v14 = (DirectUI::Element *)element_cast<CGridContent>(*((_QWORD *)*v12 + 27));
          DirectUI::Element::SetVisible(v14, 1);
        }
        *((_DWORD *)v13 + 164) = v10;
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            *((_DWORD *)v13 + 51) = 1;
            v15 = L"LauncherAllApps";
            goto LABEL_44;
          }
        }
        else
        {
          *((_DWORD *)v13 + 51) = 0;
          v15 = L"LauncherStartScreen";
          if ( (*((_DWORD *)this + 52) & 0x400) == 0 )
            v15 = 0LL;
          ForceRedrawElement = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 800, *v12);
          if ( ForceRedrawElement >= 0 )
            ForceRedrawElement = DirectUI::Element::AddListener(
                                   *((DirectUI::Element **)this + 101),
                                   (CTileView *)((char *)this + 648));
          if ( !v15 )
            goto LABEL_25;
LABEL_44:
          ScrollViewer = CSubView::GetScrollViewer(v13);
          DirectUI::TouchScrollViewer::TelemetrySetDescription(ScrollViewer, v15);
        }
LABEL_25:
        if ( ForceRedrawElement >= 0 )
        {
          ForceRedrawElement = DirectUI::Element::AddListener(*v12, (CTileView *)((char *)this + 152));
          if ( ForceRedrawElement >= 0 )
          {
            Viewport = CSubView::GetViewport(*v12);
            ForceRedrawElement = DirectUI::Element::AddListener(Viewport, (CTileView *)((char *)this + 152));
            if ( ForceRedrawElement >= 0 )
            {
              v17 = CSubView::GetScrollViewer(*v12);
              ForceRedrawElement = DirectUI::Element::AddListener(v17, (CTileView *)((char *)this + 152));
              if ( ForceRedrawElement >= 0 )
              {
                if ( (*((_BYTE *)this + 208) & 0x10) != 0 )
                {
                  v18 = CSubView::GetViewport(*v12);
                  ForceRedrawElement = DirectUI::Element::SetLayoutPos(v18, 9);
                }
                if ( ForceRedrawElement >= 0 )
                {
                  v19 = (*((_DWORD *)this + 52) & 0x100) == 0;
                  v20 = CSubView::GetScrollViewer(*v12);
                  DirectUI::TouchScrollViewer::SetVirtualizeElements(v20, v19);
                  ForceRedrawElement = CSubView::InitializeZoomHandler(
                                         *v12,
                                         (CTileView *)((char *)this + 96),
                                         (CTileView *)((char *)this + 152));
                  if ( ForceRedrawElement >= 0 )
                  {
                    ScrollBar = CSubView::GetScrollBar(*v12);
                    ForceRedrawElement = DirectUI::Element::AddListener(ScrollBar, (CTileView *)((char *)this + 152));
                    if ( ForceRedrawElement >= 0 )
                    {
                      v22 = *v12;
                      v23 = (DirectUI::Element *)element_cast<DirectUI::Element>(*((_QWORD *)this + 46));
                      CSafeElementPtr<DirectUI::Element>::Assign((__int64)v22 + 640, v23);
                      if ( (*((_DWORD *)this + 52) & 0x400) != 0 )
                      {
                        v26 = (struct _GUID *)&VIEW_GUID_ALLAPPS;
                        if ( v10 )
                          v26 = (struct _GUID *)&VIEW_GUID_START;
                        v27 = *v12;
                        v29 = *v26;
                        ForceRedrawElement = CSubView::CreateViewSwitchButton(v27, &v29);
                        if ( ForceRedrawElement >= 0 )
                          ForceRedrawElement = CSubView::CreateForceRedrawElement(*v12);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_35;
      }
      *v12 = 0LL;
    }
LABEL_35:
    ++v10;
    v12 += 2;
    if ( v10 >= (unsigned int)v30 )
    {
      if ( ForceRedrawElement >= 0 )
      {
        if ( (*((_DWORD *)this + 52) & 0x400) == 0
          || (v28 = *(_QWORD *)(*((_QWORD *)this + 42) + 624LL),
              CSafeElementPtr<DirectUI::TouchSwitch>::Assign((char *)this + 1032, *((_QWORD *)*v11 + 78)),
              CSafeElementPtr<DirectUI::TouchSwitch>::Assign((char *)this + 1048, v28),
              DirectUI::Element::AddListener(*((DirectUI::Element **)this + 130), (CTileView *)((char *)this + 1024)),
              DirectUI::Element::AddListener(*((DirectUI::Element **)this + 132), (CTileView *)((char *)this + 1024)),
              (*((_DWORD *)this + 52) & 0x400) == 0) )
        {
          DirectUI::Element::Insert(*v11, *((struct DirectUI::Element **)this + 46), 0);
        }
      }
      return (unsigned int)ForceRedrawElement;
    }
  }
  return (unsigned int)ForceRedrawElement;
}
