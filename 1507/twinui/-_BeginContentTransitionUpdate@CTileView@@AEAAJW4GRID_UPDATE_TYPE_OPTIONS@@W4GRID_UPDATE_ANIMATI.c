/*
 * XREFs of ?_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x1802D3AF8
 * Callers:
 *     ?BeginUpdate@CTileView@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z @ 0x180119F80 (-BeginUpdate@CTileView@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_b50c9d24db0b808d175212fd2ee0fb02_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_b50c9d24db0b808d175212fd2ee0fb02_@@@Z @ 0x1802CACA0 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_b50c9d24db0b808d175212fd2ee0fb02_@@@SimpleHashTable.c)
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_dd00fb2c608cacbf51ba5d7cac680c17_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_dd00fb2c608cacbf51ba5d7cac680c17_@@@Z @ 0x1802CAE90 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_dd00fb2c608cacbf51ba5d7cac680c17_@@@SimpleHashTable.c)
 *     ?_GetCurrentEmptyViewElement@CTileView@@AEBAPEAVElement@DirectUI@@XZ @ 0x1802D4F58 (-_GetCurrentEmptyViewElement@CTileView@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ?CacheContent@CSubView@@QEAAXPEAUIGridLayout@@@Z @ 0x1802DC378 (-CacheContent@CSubView@@QEAAXPEAUIGridLayout@@@Z.c)
 *     ?CreateEmptyContent@CSubView@@QEAAJXZ @ 0x1802DC474 (-CreateEmptyContent@CSubView@@QEAAJXZ.c)
 *     ?DeleteContent@CSubView@@QEAAXXZ @ 0x1802DC7D4 (-DeleteContent@CSubView@@QEAAXXZ.c)
 *     CContentTransitionElementAnimationGroup_Create @ 0x180300E58 (CContentTransitionElementAnimationGroup_Create.c)
 *     ?DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z @ 0x18054731C (-DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CTileView::_BeginContentTransitionUpdate(__int64 a1, char a2, int a3)
{
  BOOL v6; // r12d
  int v7; // r15d
  DirectUI::Element *v8; // rcx
  int v9; // edx
  __int64 v10; // rbx
  DirectUI::BaseScrollViewer *ScrollViewer; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  struct DirectUI::Element *CurrentEmptyViewElement; // rax
  bool v15; // zf
  CGridContent *v16; // rax
  __int64 v17; // rax
  CGridContent *v18; // rax
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  if ( (a2 & 0xC) != 0 )
    CTileView::_DeselectItems((HWND *)a1);
  v6 = 1;
  if ( a3 )
    v6 = (unsigned int)(a3 - 2) > 1;
  v7 = 0;
  v8 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 408LL);
  if ( v8 )
    DirectUI::Element::Destroy(v8, 1);
  if ( !CTileView::_GetCurrentContent((CTileView *)a1) )
    goto LABEL_29;
  *(_DWORD *)(a1 + 380) = -1;
  v9 = *(_DWORD *)(a1 + 1016);
  if ( *(_QWORD *)(a1 + 16 * ((v9 == 0) + 20LL)) )
  {
    if ( (a2 & 0x40) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 16 * ((v9 == 0) + 20LL));
      *(_BYTE *)(v10 + 661) = 1;
      ScrollViewer = CSubView::GetScrollViewer((CSubView *)v10);
      *(_DWORD *)(v10 + 664) = DirectUI::BaseScrollViewer::GetXOffset(ScrollViewer);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 16 * ((v9 == 0) + 20LL));
      *(_BYTE *)(v12 + 661) = 0;
      *(_DWORD *)(v12 + 664) = 0;
    }
  }
  if ( (a2 & 8) == 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 104LL))(a1 + 8);
  if ( *((_DWORD *)CTileView::_GetCurrentContent((CTileView *)a1) + 54) )
  {
    CSubView::DeleteContent(*(CSubView **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)));
    CSubView::CreateEmptyContent(*(CSubView **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)));
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 232));
  LOBYTE(v13) = a3 == 3;
  v7 = CContentTransitionElementAnimationGroup_Create(v6, v13, a1 + 232);
  if ( v7 >= 0 )
  {
    if ( (unsigned int)(a3 - 2) <= 1 )
      *(_BYTE *)(a1 + 1347) = 1;
    if ( !a3 )
    {
      CurrentEmptyViewElement = CTileView::_GetCurrentEmptyViewElement((CTileView *)a1);
      DUI_SetAnimatingElementVisible(CurrentEmptyViewElement, 0);
      *(_BYTE *)(a1 + 1341) = 0;
    }
    if ( (a2 & 4) != 0 )
    {
      if ( element_cast<CGridContent>(*(CGridContent **)(*(_QWORD *)(a1 + 16 * ((*(_DWORD *)(a1 + 1016) == 0) + 20LL))
                                                       + 216LL)) )
      {
        v15 = *(_DWORD *)(a1 + 1016) == 0;
        v20 = a1;
        v16 = element_cast<CGridContent>(*(CGridContent **)(*(_QWORD *)(a1 + 16 * (v15 + 20LL)) + 216LL));
        SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_b50c9d24db0b808d175212fd2ee0fb02_>(
          (__int64)v16 + 216,
          (__int64)&v20);
      }
      CSubView::CacheContent(
        *(CSubView **)(a1 + 16 * ((*(_DWORD *)(a1 + 1016) == 0) + 20LL)),
        *(struct IGridLayout **)(a1 + 248));
      CSubView::CreateEmptyContent(*(CSubView **)(a1 + 16 * ((*(_DWORD *)(a1 + 1016) == 0) + 20LL)));
    }
    if ( (a2 & 8) != 0
      && element_cast<CGridContent>(*(CGridContent **)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 232LL)) )
    {
      v17 = *(int *)(a1 + 1016) + 20LL;
      v20 = a1;
      v18 = element_cast<CGridContent>(*(CGridContent **)(*(_QWORD *)(a1 + 16 * v17) + 232LL));
      SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_dd00fb2c608cacbf51ba5d7cac680c17_>(
        (__int64)v18 + 216,
        (__int64)&v20);
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 112LL))(a1 + 32);
  if ( v7 >= 0 )
  {
LABEL_29:
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)(a1 + 720));
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)(a1 + 744));
  }
  return (unsigned int)v7;
}
