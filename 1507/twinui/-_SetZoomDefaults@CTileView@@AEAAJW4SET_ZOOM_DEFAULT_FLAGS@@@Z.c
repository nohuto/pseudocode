/*
 * XREFs of ?_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z @ 0x18011CBC0
 * Callers:
 *     ?SetZoomDefaults@CTileView@@UEAAJ_N@Z @ 0x18011AAA0 (-SetZoomDefaults@CTileView@@UEAAJ_N@Z.c)
 *     ?ResetTransientStates@CTileView@@UEAAXW4GRID_RESET_FLAGS@@@Z @ 0x18011B1D0 (-ResetTransientStates@CTileView@@UEAAXW4GRID_RESET_FLAGS@@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_HandleZoomStateChange@CTileView@@AEAAX_N@Z @ 0x18011C06C (-_HandleZoomStateChange@CTileView@@AEAAX_N@Z.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?_DismissFlyouts@CTileView@@AEAAXXZ @ 0x18011CC64 (-_DismissFlyouts@CTileView@@AEAAXXZ.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?SetDefaultContent@CZoom@@QEAAX_N@Z @ 0x18011DCD4 (-SetDefaultContent@CZoom@@QEAAX_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_237ca3261cfbf4c40745a587469d8cf7_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_237ca3261cfbf4c40745a587469d8cf7_@@@Z @ 0x1802CB1B4 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_237ca3261cfbf4c40745a587469d8cf7_@@@SimpleHashTableHelpe.c)
 *     ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C (-_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z.c)
 *     ?DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z @ 0x18054731C (-DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CTileView::_SetZoomDefaults(__int64 a1, char a2)
{
  int v3; // ebp
  float *v5; // rcx
  __int64 v7; // rcx
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax
  DirectUI::BaseScrollViewer *v9; // rax
  int v10; // r14d
  DirectUI::Element *v11; // rcx
  bool v12; // r15
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdi
  struct CGridContent *CurrentContent; // rax
  __int64 v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  DirectUI::Element *v21; // rax
  __int64 v22; // r8
  struct DirectUI::Element *v23; // rax
  _BYTE v24[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v25; // [rsp+38h] [rbp-50h]
  int v26; // [rsp+50h] [rbp-38h]
  int v27; // [rsp+54h] [rbp-34h]
  int v28; // [rsp+58h] [rbp-30h]
  __int64 v29; // [rsp+90h] [rbp+8h] BYREF

  v3 = 0;
  v5 = *(float **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
  if ( v5[94] != 1.0 || v5[92] != 1.0 || v5[93] != 1.0 )
  {
    CTileView::_DismissFlyouts((CTileView *)a1);
    if ( (*(_BYTE *)(a1 + 208) & 2) != 0 )
      CTileView::_DeselectItems((HWND *)a1);
    v7 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
    *(_DWORD *)(v7 + 548) = 0;
    v7 += 344LL;
    *(_DWORD *)(v7 + 24) = 1065353216;
    *(_DWORD *)(v7 + 32) = 1065353216;
    *(_DWORD *)(v7 + 28) = 1065353216;
    *(_BYTE *)(v7 + 216) = 0;
    *(_DWORD *)(v7 + 36) = 1065353216;
    if ( *(_BYTE *)(a1 + 1365) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 712LL))(a1 + 8);
    if ( CTileView::_GetCurrentScrollViewer((CTileView *)a1) )
    {
      if ( (a2 & 2) == 0 )
      {
        *(_BYTE *)(a1 + 1356) = 0;
        *(_DWORD *)(a1 + 844) = 0x7FFFFFFF;
        CurrentScrollViewer = CTileView::_GetCurrentScrollViewer((CTileView *)a1);
        v3 = DirectUI::TouchScrollViewer::ResetManipulations(CurrentScrollViewer);
        if ( v3 >= 0 )
        {
          v9 = CTileView::_GetCurrentScrollViewer((CTileView *)a1);
          DirectUI::BaseScrollViewer::SetXOffset(v9, 0);
        }
      }
    }
    v10 = a2 & 1;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 736LL))(a1 + 8);
    v11 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 408LL);
    v12 = v11 && DirectUI::Element::GetKeyWithin(v11);
    if ( v3 >= 0 )
    {
      CZoom::SetDefaultContent((CZoom *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 344LL), v10 != 0);
      v15 = *(_QWORD *)(a1 + 240);
      if ( v15 )
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 160LL))(v15, v13, 0LL);
      if ( v3 >= 0 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 556LL) & 2) == 0
          && CTileView::_GetCurrentContent((CTileView *)a1) )
        {
          v29 = a1;
          CurrentContent = CTileView::_GetCurrentContent((CTileView *)a1);
          SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_237ca3261cfbf4c40745a587469d8cf7_>(
            (char *)CurrentContent + 192,
            &v29);
        }
        v17 = *(_QWORD *)(a1 + 200);
        if ( v17 && *(_QWORD *)(a1 + 192) )
        {
          LOBYTE(v14) = 1;
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v17 + 88LL))(*(_QWORD *)(a1 + 200), v13, v14);
          LOBYTE(v18) = 1;
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 192) + 88LL))(
            *(_QWORD *)(a1 + 192),
            v19,
            v18);
        }
        *(_DWORD *)(a1 + 1192) = *(_DWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 392LL);
        v3 = CTileView::_HandleSemanticSwitch((CTileView *)a1, 1);
      }
    }
    memset_0(v24, 0, 0x38uLL);
    v20 = *(_QWORD *)DirectUI::TouchScrollViewer::UpdateContentSize(&v29);
    v27 = 0;
    v28 = 0;
    v26 = 0;
    v25 = v20;
    v21 = CTileView::_GetCurrentScrollViewer((CTileView *)a1);
    DirectUI::Element::FireEvent(v21, (struct DirectUI::Event *)v24, 1, 0);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 88LL))(a1 + 16);
    if ( v10 && CTileView::_GetCurrentContent((CTileView *)a1) )
    {
      v23 = CTileView::_GetCurrentContent((CTileView *)a1);
      DUI_SetAnimatingElementVisible(v23, 1);
    }
    CTileView::_HandleZoomStateChange((CTileView *)a1, 0, v22);
  }
  return (unsigned int)v3;
}
