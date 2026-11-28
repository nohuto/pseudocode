/*
 * XREFs of ?Shutdown@CTileView@@UEAAXXZ @ 0x18011ACE0
 * Callers:
 *     ?_CleanupMvcComponents@CStartMenuHost@@AEAAXXZ @ 0x180121B88 (-_CleanupMvcComponents@CStartMenuHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSemanticZoomButtonState@CZoom@@QEAAJW4SEMANTIC_ZOOM_BUTTON_OPTIONS@@_N@Z @ 0x18011D7AC (-SetSemanticZoomButtonState@CZoom@@QEAAJW4SEMANTIC_ZOOM_BUTTON_OPTIONS@@_N@Z.c)
 *     ?GetViewport@CSubView@@QEAAPEAVElement@DirectUI@@XZ @ 0x18011E654 (-GetViewport@CSubView@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ @ 0x18011E6A0 (-GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ.c)
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UISummaryViewProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18011F910 (-InternalRelease@-$ComPtr@UISummaryViewProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Shutdown@CGroupBasedSummaryViewProvider@@UEAAXXZ @ 0x1801203F0 (-Shutdown@CGroupBasedSummaryViewProvider@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ @ 0x180122C98 (-InternalRelease@-$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGroupRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ @ 0x180122CE4 (-InternalRelease@-$ComPtr@UIGroupRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalRelease@?$ComPtr@UITileUIFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18012DA00 (-InternalRelease@-$ComPtr@UITileUIFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIElementAnimationManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1801315B4 (-InternalRelease@-$ComPtr@UIElementAnimationManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180136CF4 (-RemoveAll@-$CSimpleHashTable@IVCAnimationQueueItem@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::Shutdown(CTileView *this)
{
  DirectUI::Element *v2; // rcx
  struct DirectUI::IElementListener *v3; // rdx
  DirectUI::Element *v4; // rcx
  char *v5; // r14
  __int64 v6; // r12
  DirectUI::Element **v7; // rbx
  __int64 v8; // r15
  struct DirectUI::IElementListener *v9; // rdi
  struct DirectUI::IElementListener *v10; // rdx
  struct DirectUI::IElementListener *v11; // rbp
  DirectUI::Element *Viewport; // rax
  struct DirectUI::IElementListener *v13; // rbp
  DirectUI::Element *ScrollViewer; // rax
  DirectUI::Element *ScrollBar; // rax
  __int64 v16; // rbx
  struct DirectUI::IElementListener *v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rbx
  CGroupBasedSummaryViewProvider **v20; // r15
  void (__fastcall *v21)(CGroupBasedSummaryViewProvider *__hidden); // rbp
  struct DirectUI::IElementListener *v22; // rdx

  v2 = (DirectUI::Element *)*((_QWORD *)this + 45);
  if ( v2 )
  {
    if ( this == (CTileView *)8 )
      v3 = 0LL;
    else
      v3 = (CTileView *)((char *)this + 144);
    DirectUI::Element::RemoveListener(v2, v3);
  }
  v4 = (DirectUI::Element *)*((_QWORD *)this + 43);
  if ( v4 )
  {
    if ( this == (CTileView *)8 )
      v22 = 0LL;
    else
      v22 = (CTileView *)((char *)this + 144);
    DirectUI::Element::RemoveListener(v4, v22);
  }
  v5 = (char *)this + 312;
  v6 = 2LL;
  v7 = (DirectUI::Element **)((char *)this + 312);
  v8 = 2LL;
  do
  {
    if ( *v7 )
    {
      v9 = (CTileView *)((char *)this - 8);
      if ( this == (CTileView *)8 )
        v10 = 0LL;
      else
        v10 = (CTileView *)((char *)this + 144);
      DirectUI::Element::RemoveListener(*v7, v10);
      if ( this == (CTileView *)8 )
        v11 = 0LL;
      else
        v11 = (CTileView *)((char *)this + 144);
      Viewport = CSubView::GetViewport(*v7);
      DirectUI::Element::RemoveListener(Viewport, v11);
      if ( this == (CTileView *)8 )
        v13 = 0LL;
      else
        v13 = (CTileView *)((char *)this + 144);
      ScrollViewer = CSubView::GetScrollViewer(*v7);
      DirectUI::Element::RemoveListener(ScrollViewer, v13);
      if ( this != (CTileView *)8 )
        v9 = (CTileView *)((char *)this + 144);
      ScrollBar = CSubView::GetScrollBar(*v7);
      DirectUI::Element::RemoveListener(ScrollBar, v9);
    }
    v7 += 2;
    --v8;
  }
  while ( v8 );
  *((_BYTE *)this + 1353) = 1;
  v16 = *((_QWORD *)this + 155);
  if ( v16 )
  {
    *((_QWORD *)this + 155) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  Microsoft::WRL::ComPtr<IGridRearrangeEngine>::InternalRelease((char *)this + 176);
  Microsoft::WRL::ComPtr<IGroupRearrangeEngine>::InternalRelease((char *)this + 184);
  Microsoft::WRL::ComPtr<IGridRearrangeEngine>::InternalRelease((char *)this + 192);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 34);
  Microsoft::WRL::ComPtr<ITileUIFactory>::InternalRelease((char *)this + 248);
  Microsoft::WRL::ComPtr<IElementAnimationManager>::InternalRelease((char *)this + 216);
  DirectUI::SimpleTimer::Stop((CTileView *)((char *)this + 712));
  DirectUI::SimpleTimer::Stop((CTileView *)((char *)this + 736));
  CSimpleHashTable<unsigned int,CAnimationQueueItem,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 656);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((char *)this + 680);
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((char *)this + 768);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 79);
  do
  {
    if ( *(_QWORD *)v5 )
    {
      *(_QWORD *)(*(_QWORD *)v5 + 192LL) = 0LL;
      if ( this == (CTileView *)8 )
        v17 = 0LL;
      else
        v17 = (CTileView *)((char *)this + 144);
      v18 = *(_QWORD *)v5;
      if ( *(_QWORD *)(*(_QWORD *)v5 + 592LL) )
      {
        CZoom::SetSemanticZoomButtonState(v18 + 344, *(_DWORD *)(v18 + 600) & 0xFFFFFFF7, 0LL);
        DirectUI::Element::RemoveListener(*(DirectUI::Element **)(v18 + 592), v17);
      }
      v19 = *(_QWORD *)v5;
      v20 = (CGroupBasedSummaryViewProvider **)(*(_QWORD *)v5 + 504LL);
      if ( *v20 )
      {
        v21 = *(void (__fastcall **)(CGroupBasedSummaryViewProvider *__hidden))(*(_QWORD *)*v20 + 32LL);
        if ( v21 == CGroupBasedSummaryViewProvider::Shutdown )
          CGroupBasedSummaryViewProvider::Shutdown(*v20);
        else
          v21(*v20);
        Microsoft::WRL::ComPtr<ISummaryViewProvider>::InternalRelease(v20);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(v19 + 432));
    }
    v5 += 16;
    --v6;
  }
  while ( v6 );
}
