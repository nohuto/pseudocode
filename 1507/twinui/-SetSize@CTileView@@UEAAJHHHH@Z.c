/*
 * XREFs of ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?GetActualWidth@CTileLayout@@UEAAHXZ @ 0x180063260 (-GetActualWidth@CTileLayout@@UEAAHXZ.c)
 *     ?InSummaryView@CTileView@@UEBA_NXZ @ 0x180118F40 (-InSummaryView@CTileView@@UEBA_NXZ.c)
 *     ?GetAvailableSizePixels@CTileView@@UEAA?AUtagSIZE@@XZ @ 0x180119A80 (-GetAvailableSizePixels@CTileView@@UEAA-AUtagSIZE@@XZ.c)
 *     ?GetVisibleSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x18011A5F0 (-GetVisibleSegment@CTileView@@UEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?IsRTL@CTileView@@UEAA_NXZ @ 0x18011B2E0 (-IsRTL@CTileView@@UEAA_NXZ.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_ScrolledToEndOfCurrentView@CTileView@@AEAA_N_N@Z @ 0x18011BEA4 (-_ScrolledToEndOfCurrentView@CTileView@@AEAA_N_N@Z.c)
 *     ?_AdjustViewSwitchButtonPositions@CTileView@@AEAAXH@Z @ 0x18011BF1C (-_AdjustViewSwitchButtonPositions@CTileView@@AEAAXH@Z.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?IsZoomInProgress@CZoom@@QEBA_NXZ @ 0x18011DE18 (-IsZoomInProgress@CZoom@@QEBA_NXZ.c)
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ??$Clamp@H@@YAHAEBH00@Z @ 0x1801203D4 (--$Clamp@H@@YAHAEBH00@Z.c)
 *     ?SetPannedToEnd@CViewSwitchButtonManager@@QEAAX_N@Z @ 0x180130E08 (-SetPannedToEnd@CViewSwitchButtonManager@@QEAAX_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ceilf_0 @ 0x18014A1FE (ceilf_0.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CTileView::SetSize(CTileLayout **this, int a2, int a3, __int64 a4, int a5)
{
  CTileLayout **v8; // r15
  int v9; // r13d
  struct tagSIZE (__fastcall *v10)(CTileView *, LONG *); // rbx
  int v11; // eax
  __int64 *updated; // rax
  CTileLayout *v13; // rbx
  __int64 (__fastcall *v14)(CTileLayout *); // rdi
  int ActualWidth; // eax
  int v16; // esi
  bool (__fastcall *v17)(CTileView *); // rbx
  bool v18; // al
  bool (__fastcall *v19)(CTileView *__hidden); // rdi
  bool IsRTL; // al
  DirectUI::Element *ScrollViewer; // rax
  DirectUI::Element *v22; // rax
  bool (__fastcall *v23)(CTileView *__hidden); // rdi
  bool v24; // al
  DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // rax
  bool v28; // zf
  bool v29; // al
  __int64 (__fastcall *v30)(CTileLayout **, int *); // rbx
  __int64 v31; // rax
  unsigned int v32; // eax
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax
  CTileLayout *v34; // rax
  CTileLayout *v35; // rax
  int v36; // eax
  DirectUI::Element *CurrentContent; // rax
  int Width; // r13d
  CTileLayout *v39; // rsi
  __int64 v40; // rbx
  struct CGridContent *v41; // rdi
  int v42; // [rsp+20h] [rbp-60h] BYREF
  int v43[2]; // [rsp+28h] [rbp-58h] BYREF
  DirectUI::Element *v44; // [rsp+30h] [rbp-50h]
  unsigned int v45; // [rsp+38h] [rbp-48h] BYREF
  char v46[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v47; // [rsp+48h] [rbp-38h]
  int v48; // [rsp+60h] [rbp-20h]
  __int64 v49; // [rsp+64h] [rbp-1Ch]
  int v50; // [rsp+B0h] [rbp+30h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_View_SetSize_Start);
  v8 = this - 1;
  v9 = -2147467259;
  if ( element_cast<CGridContent>(*((_QWORD *)this[2 * *((int *)this + 252) + 39] + 27)) )
  {
    v10 = (struct tagSIZE (__fastcall *)(CTileView *, LONG *))*((_QWORD *)*this + 14);
    if ( v10 == CTileView::GetAvailableSizePixels )
      CTileView::GetAvailableSizePixels((CTileView *)this, v43);
    else
      v10((CTileView *)this, v43);
    v11 = v43[0];
    if ( a3 < v43[0] )
      a3 = v43[0];
    if ( ((_BYTE)this[25] & 4) != 0 )
    {
      if ( *((_BYTE *)this + 1348) )
        goto LABEL_44;
      if ( a3 < *((_DWORD *)this + 92) )
      {
        v30 = (__int64 (__fastcall *)(CTileLayout **, int *))*((_QWORD *)*this + 18);
        v31 = (char *)v30 == (char *)CTileView::GetVisibleSegment
            ? CTileView::GetVisibleSegment(this, &v50)
            : v30(this, &v50);
        if ( *(_DWORD *)(v31 + 4) > a3
          && a2
          && !CZoom::IsZoomInProgress((CTileLayout *)((char *)v8[2 * *((int *)v8 + 254) + 40] + 344)) )
        {
          v11 = v43[0];
LABEL_44:
          *((_BYTE *)this + 1348) = 1;
          v50 = a3 - v11;
          v42 = 0;
          v32 = Clamp<int>(&v50, &v42, &v50);
          if ( v32 == *((_DWORD *)this + 209) )
          {
            v9 = 0;
          }
          else
          {
            *((_DWORD *)this + 209) = v32;
            v9 = (*((__int64 (__fastcall **)(CTileLayout **, _QWORD, _QWORD, _QWORD))*this + 23))(this, v32, 0LL, 0LL);
          }
          goto LABEL_30;
        }
      }
    }
    memset_0(v46, 0, 0x38uLL);
    updated = (__int64 *)DirectUI::TouchScrollViewer::UpdateContentSize(&v50);
    v13 = this[30];
    v47 = *updated;
    v49 = 0LL;
    v14 = *(__int64 (__fastcall **)(CTileLayout *))(*(_QWORD *)v13 + 384LL);
    if ( v14 == CTileLayout::GetActualWidth )
      ActualWidth = CTileLayout::GetActualWidth(v13);
    else
      ActualWidth = v14(v13);
    v16 = ActualWidth;
    if ( (*((_BYTE *)v8[2 * *((int *)v8 + 254) + 40] + 556) & 2) == 0
      && ((v17 = (bool (__fastcall *)(CTileView *))*((_QWORD *)*this + 44), v17 != CTileView::InSummaryView)
        ? (v18 = v17((CTileView *)this))
        : (v18 = CTileView::InSummaryView((CTileView *)this)),
          v18 && v16 < v43[0]
       || ((v19 = (bool (__fastcall *)(CTileView *__hidden))*((_QWORD *)this[3] + 10), v19 != CTileView::IsRTL)
         ? (IsRTL = v19((CTileView *)(this + 3)))
         : (IsRTL = CTileView::IsRTL((CTileView *)(this + 3))),
           IsRTL
        && (CurrentScrollViewer = CTileView::_GetCurrentScrollViewer((CTileView *)(this - 1)),
            DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(CurrentScrollViewer)))) )
    {
      v34 = *this;
      v48 = 1;
      if ( (*((unsigned __int8 (__fastcall **)(CTileLayout **))v34 + 44))(this) && v16 < v43[0] )
      {
        (*(void (__fastcall **)(CTileLayout *, _QWORD, int *))(*(_QWORD *)this[30] + 272LL))(this[30], 0LL, &v50);
        v16 -= (int)(float)((float)(1.0 - *((float *)v8[2 * *((int *)v8 + 254) + 40] + 96)) * (float)v50);
        v35 = v8[2 * *((int *)v8 + 254) + 40];
        v36 = (int)ceilf_0(
                     (float)((float)((float)((float)v50 / *((float *)v35 + 96)) * (float)(1.0 - *((float *)v35 + 96)))
                           + (float)v43[0])
                   * *((float *)v35 + 96));
        if ( v16 <= v36 )
          v16 = v36;
      }
      else
      {
        v48 |= 0x20u;
      }
      LODWORD(v49) = v16;
      if ( v16 != *((_DWORD *)this + 238) )
      {
        v48 |= 0x10u;
        *((_DWORD *)this + 238) = v16;
      }
    }
    else
    {
      v48 = 0;
    }
    ScrollViewer = CSubView::GetScrollViewer(v8[2 * *((int *)v8 + 254) + 40]);
    DirectUI::Element::FireEvent(ScrollViewer, (struct DirectUI::Event *)v46, 1, 0);
    if ( element_cast<CGridContent>(*((_QWORD *)v8[2 * *((int *)v8 + 254) + 40] + 27)) )
    {
      v22 = (DirectUI::Element *)element_cast<CGridContent>(*((_QWORD *)v8[2 * *((int *)v8 + 254) + 40] + 27));
      v45 = 0;
      v44 = v22;
      DirectUI::Element::StartDefer(v22, &v45);
      v23 = (bool (__fastcall *)(CTileView *__hidden))*((_QWORD *)this[3] + 10);
      if ( v23 == CTileView::IsRTL )
        v24 = CTileView::IsRTL((CTileView *)(this + 3));
      else
        v24 = v23((CTileView *)(this + 3));
      if ( v24 )
      {
        if ( this[28] )
        {
          CurrentContent = CTileView::_GetCurrentContent((CTileView *)(this - 1));
          Width = DirectUI::Element::GetWidth(CurrentContent);
          if ( Width > 0 )
          {
            v39 = this[28];
            v40 = *(_QWORD *)v39;
            v41 = CTileView::_GetCurrentContent((CTileView *)(this - 1));
            (*(void (__fastcall **)(CTileLayout *, struct CGridContent *, _QWORD, _QWORD))(v40 + 88))(
              v39,
              v41,
              (unsigned int)Width,
              (unsigned int)a3);
          }
        }
      }
      v25 = (DirectUI::Element *)element_cast<CGridContent>(*((_QWORD *)v8[2 * *((int *)v8 + 254) + 40] + 27));
      v9 = DirectUI::Element::SetWidth(v25, a3);
      if ( v9 >= 0 )
      {
        if ( *((_DWORD *)this + 92) != a3 )
        {
          v28 = *((_BYTE *)this + 1341) == 0;
          *((_DWORD *)this + 92) = a3;
          if ( v28 )
          {
            v29 = CTileView::_ScrolledToEndOfCurrentView((CTileView *)(this - 1), 0);
            CViewSwitchButtonManager::SetPannedToEnd((CViewSwitchButtonManager *)(this + 127), v29);
          }
        }
        v26 = (DirectUI::Element *)element_cast<CGridContent>(*((_QWORD *)v8[2 * *((int *)v8 + 254) + 40] + 27));
        v9 = DirectUI::Element::SetHeight(v26, a5);
      }
      CTileView::_AdjustViewSwitchButtonPositions((CTileView *)(this - 1), v43[1]);
      if ( v45 )
        DirectUI::Element::EndDefer(v44, v45);
    }
  }
LABEL_30:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_View_SetSize_Stop);
  return (unsigned int)v9;
}
