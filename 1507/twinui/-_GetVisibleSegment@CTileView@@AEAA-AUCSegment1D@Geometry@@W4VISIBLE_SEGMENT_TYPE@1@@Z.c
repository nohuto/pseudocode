/*
 * XREFs of ?_GetVisibleSegment@CTileView@@AEAA?AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z @ 0x18011CEAC
 * Callers:
 *     ?GetPredictedVisibleSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x18011A5C0 (-GetPredictedVisibleSegment@CTileView@@UEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?GetVisibleSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x18011A5F0 (-GetVisibleSegment@CTileView@@UEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?GetInertiaEndpointSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x1802CE600 (-GetInertiaEndpointSegment@CTileView@@UEAA-AUCSegment1D@Geometry@@XZ.c)
 * Callees:
 *     ?IsRTL@CTileView@@UEAA_NXZ @ 0x18011B2E0 (-IsRTL@CTileView@@UEAA_NXZ.c)
 *     ?_MirrorScrollPositionIfRTL@CTileView@@AEAAHH@Z @ 0x18011CE4C (-_MirrorScrollPositionIfRTL@CTileView@@AEAAHH@Z.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?Assign@?$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z @ 0x1801351B8 (-Assign@-$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned __int64 *__fastcall CTileView::_GetVisibleSegment(__int64 a1, unsigned __int64 *a2, int a3)
{
  DirectUI::Element *v6; // rdi
  DirectUI::TouchScrollViewer **v7; // rdi
  DirectUI::TouchScrollViewer **v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  LONG left; // r15d
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  bool (__fastcall *v14)(CTileView *); // rsi
  bool IsRTL; // al
  int v17; // ebx
  DirectUI::TouchScrollViewer **v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v23; // rax
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  __int64 v26; // rax
  int v27; // ebx
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // rax
  __int64 v31; // rax
  LONG v32; // eax
  LONG v33; // ecx
  unsigned __int16 v34; // ax
  struct DirectUI::Element *v35; // rax
  __int64 v36; // rax
  LONG v37; // eax
  LONG v38; // ecx
  LONG right; // eax
  __int64 v40; // rsi
  _DWORD *v41; // rax
  int v42; // edx
  unsigned __int64 v43; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v44; // [rsp+28h] [rbp-28h]
  char v45[8]; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v46; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v6 = *(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
  if ( !*((_QWORD *)v6 + 38) )
  {
    v21 = StrToID(L"ScrollViewer");
    Descendent = DirectUI::Element::FindDescendent(v6, v21);
    v23 = element_cast<DirectUI::TouchScrollViewer>(Descendent);
    CSafeElementPtr<DirectUI::ScrollBar>::Assign((char *)v6 + 296, v23);
    if ( !*((_QWORD *)v6 + 38) )
      return a2;
  }
  if ( a3 != 2 )
  {
    v7 = *(DirectUI::TouchScrollViewer ***)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
    if ( !v7[38] )
    {
      v24 = StrToID(L"ScrollViewer");
      v25 = DirectUI::Element::FindDescendent((DirectUI::Element *)v7, v24);
      v26 = element_cast<DirectUI::TouchScrollViewer>(v25);
      CSafeElementPtr<DirectUI::ScrollBar>::Assign(v7 + 37, v26);
    }
    if ( DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(v7[38])
      && !*(_DWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 344LL) )
    {
      v27 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)(a1 + 8) + 112LL))(
                         a1 + 8,
                         &v43);
      LODWORD(v43) = CTileView::_MirrorScrollPositionIfRTL(
                       (CSubView **)a1,
                       (int)*(float *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 364LL));
      HIDWORD(v43) = v27 + v43;
      *a2 = v43;
      return a2;
    }
  }
  v46 = 0LL;
  if ( a3 )
  {
    v17 = a3 - 1;
    if ( !v17 )
    {
      v18 = *(DirectUI::TouchScrollViewer ***)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
      if ( !v18[38] )
      {
        v29 = StrToID(L"ScrollViewer");
        v30 = DirectUI::Element::FindDescendent((DirectUI::Element *)v18, v29);
        v31 = element_cast<DirectUI::TouchScrollViewer>(v30);
        CSafeElementPtr<DirectUI::ScrollBar>::Assign(v18 + 37, v31);
      }
      DirectUI::TouchScrollViewer::GetPredictedVisibleRect(v18[38], &v46);
      left = v46.left;
      if ( v46.left >= v46.right || v46.top >= v46.bottom )
      {
        v46 = 0LL;
        left = 0;
      }
      v19 = 2 * (*(int *)(a1 + 1016) + 20LL);
      v20 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
      if ( *(_BYTE *)(v20 + 425) )
      {
        v32 = *(_DWORD *)(v20 + 348);
        if ( left >= v32 )
          left = v32;
        v46.left = left;
        v33 = *(_DWORD *)(*(_QWORD *)(a1 + 8 * v19) + 356LL);
        if ( v46.right <= v33 )
          v46.right = v33;
      }
      goto LABEL_11;
    }
    if ( v17 == 1 )
    {
      CurrentScrollViewer = CTileView::_GetCurrentScrollViewer((CTileView *)a1);
      DirectUI::TouchScrollViewer::GetInertiaEndpointVisibleRect(CurrentScrollViewer, &v46);
    }
  }
  else
  {
    v8 = *(DirectUI::TouchScrollViewer ***)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
    if ( !v8[38] )
    {
      v34 = StrToID(L"ScrollViewer");
      v35 = DirectUI::Element::FindDescendent((DirectUI::Element *)v8, v34);
      v36 = element_cast<DirectUI::TouchScrollViewer>(v35);
      CSafeElementPtr<DirectUI::ScrollBar>::Assign(v8 + 37, v36);
    }
    DirectUI::TouchScrollViewer::GetVisibleRect(v8[38], &v46);
    v9 = 2 * (*(int *)(a1 + 1016) + 20LL);
    v10 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
    if ( *(_BYTE *)(v10 + 425) )
    {
      v37 = *(_DWORD *)(v10 + 348);
      left = v46.left;
      if ( v46.left >= v37 )
        left = v37;
      v46.left = left;
      v38 = *(_DWORD *)(*(_QWORD *)(a1 + 8 * v9) + 356LL);
      right = v46.right;
      if ( v46.right <= v38 )
        right = v38;
      v46.right = right;
      goto LABEL_11;
    }
  }
  left = v46.left;
LABEL_11:
  v43 = __PAIR64__(v46.right, left);
  v12 = __PAIR64__(v46.right, left);
  *a2 = __PAIR64__(v46.right, left);
  v13 = *(_QWORD *)(a1 + 32);
  v44 = v12;
  v14 = *(bool (__fastcall **)(CTileView *))(v13 + 80);
  if ( v14 == CTileView::IsRTL )
    IsRTL = CTileView::IsRTL((CTileView *)(a1 + 32));
  else
    IsRTL = v14((CTileView *)(a1 + 32));
  if ( IsRTL )
  {
    v40 = *(_QWORD *)(a1 + 248);
    v43 = 0LL;
    if ( (*(int (__fastcall **)(__int64, unsigned __int64 *, _QWORD))(*(_QWORD *)v40 + 240LL))(v40, &v43, 0LL) >= 0 )
    {
      v41 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)(a1 + 8) + 112LL))(a1 + 8, v45);
      v42 = HIDWORD(v43) - *v41;
      HIDWORD(v44) += v42;
      LODWORD(v44) = left + v42;
      v12 = v44;
    }
  }
  *a2 = v12;
  return a2;
}
