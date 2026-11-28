/*
 * XREFs of ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C
 * Callers:
 *     ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C (-_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 *     ?_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z @ 0x18011CBC0 (-_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z @ 0x18011C244 (-_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?UpdateUIASemanticZoomState@CZoom@@QEAAXXZ @ 0x18011D790 (-UpdateUIASemanticZoomState@CZoom@@QEAAXXZ.c)
 *     ?UpdateZoomButtonEnabled@CZoom@@QEAAXXZ @ 0x18011DD34 (-UpdateZoomButtonEnabled@CZoom@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ @ 0x180122C98 (-InternalRelease@-$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?4UITileRearrangeEngine@@@?$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UITileRearrangeEngine@@@12@@Z @ 0x180136810 (--$-4UITileRearrangeEngine@@@-$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$C.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ??$Enumerate@I_NV_lambda_817e22ff80d4cd273b29e8cbf433a175_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_817e22ff80d4cd273b29e8cbf433a175_@@@Z @ 0x1802CB01C (--$Enumerate@I_NV_lambda_817e22ff80d4cd273b29e8cbf433a175_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_40d9f50482590a744eb1f10ea3152138_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_40d9f50482590a744eb1f10ea3152138_@@@Z @ 0x1802CB2C4 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_40d9f50482590a744eb1f10ea3152138_@@@SimpleHashTableHelpe.c)
 *     ?_CancelAutoScroll@CTileView@@AEAAJXZ @ 0x1802D3E24 (-_CancelAutoScroll@CTileView@@AEAAJXZ.c)
 *     ?_UpdateFocusForSemanticSwitch@CTileView@@AEAAXXZ @ 0x1802DA8CC (-_UpdateFocusForSemanticSwitch@CTileView@@AEAAXXZ.c)
 *     ?UpdateFocusedTileVisiblity@CSummaryGridRoot@@QEAAJ_N@Z @ 0x1802EE628 (-UpdateFocusedTileVisiblity@CSummaryGridRoot@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CTileView::_HandleSemanticSwitch(CTileView *this, char a2)
{
  CTileRearrangeEngine **v2; // r14
  __int64 v4; // rdi
  CTileRearrangeEngine *v6; // rbx
  __int64 v7; // rdi
  char *v8; // r14
  char v9; // di
  char v10; // al
  struct CGridContent *CurrentContent; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  bool v15; // dl
  CSummaryGridRoot *v16; // rcx
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax
  CTileRearrangeEngine *v19; // [rsp+40h] [rbp+8h] BYREF

  v2 = (CTileRearrangeEngine **)((char *)this + 184);
  v4 = *((_QWORD *)this + 23);
  if ( v4 && !(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
    {
      v19 = (CTileRearrangeEngine *)*((_QWORD *)this + 24);
      v6 = v19;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
      v19 = *v2;
      *v2 = v6;
      Microsoft::WRL::ComPtr<IGridRearrangeEngine>::InternalRelease(&v19);
    }
    else
    {
      Microsoft::WRL::ComPtr<IGridRearrangeEngine>::operator=<ITileRearrangeEngine>(
        v2,
        (CTileRearrangeEngine **)this + 25);
    }
  }
  if ( a2 )
  {
    CTileView::_CancelAutoScroll(this);
    v7 = *((_QWORD *)this + 30);
    if ( v7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 336LL))(*((_QWORD *)this + 30));
  }
  if ( (*((_BYTE *)this + 208) & 2) != 0 )
    CTileView::_DeselectItems((HWND *)this);
  v8 = (char *)this + 8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
    *((_DWORD *)this + 97) = 1;
  else
    *((_DWORD *)this + 97) = *((_DWORD *)this + 98);
  v9 = *((_BYTE *)this + 1343);
  v10 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v8 + 352LL))((char *)this + 8);
  *((_BYTE *)this + 1343) = v10;
  if ( v10 != v9 && CTileView::_GetCurrentContent(this) )
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 4) + 112LL))((char *)this + 32);
    v19 = this;
    CurrentContent = CTileView::_GetCurrentContent(this);
    SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_40d9f50482590a744eb1f10ea3152138_>(
      (__int64)CurrentContent + 192,
      (__int64)&v19);
  }
  CZoom::UpdateZoomButtonEnabled((CZoom *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 344LL));
  CZoom::UpdateUIASemanticZoomState((CZoom *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 344LL));
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 352LL))((char *)this + 8)
    && !*(_QWORD *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 408LL) )
  {
    v13 = *((_QWORD *)this + 78);
    if ( v13 )
    {
      v19 = this;
      SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_817e22ff80d4cd273b29e8cbf433a175_>(v13, (__int64)&v19);
    }
    v14 = *((_QWORD *)this + 78);
    if ( v14 )
      CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v14);
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 426LL) )
  {
    LOBYTE(v12) = 1;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v8 + 312LL))((char *)this + 8, v12);
    *(_BYTE *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 426LL) = 0;
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 352LL))((char *)this + 8) )
    {
      v16 = *(CSummaryGridRoot **)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 408LL);
      if ( v16 )
        CSummaryGridRoot::UpdateFocusedTileVisiblity(v16, v15);
    }
    else
    {
      CTileView::_ShowTileFocusVisuals(this, 1);
    }
  }
  CTileView::_UpdateFocusForSemanticSwitch(this);
  CurrentScrollViewer = CTileView::_GetCurrentScrollViewer(this);
  if ( DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(CurrentScrollViewer) )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 2) + 96LL))((char *)this + 16, 2LL);
  return 0LL;
}
