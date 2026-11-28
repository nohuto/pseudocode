/*
 * XREFs of ?_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z @ 0x1802D7714
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_ScrolledToEndOfCurrentView@CTileView@@AEAA_N_N@Z @ 0x18011BEA4 (-_ScrolledToEndOfCurrentView@CTileView@@AEAA_N_N@Z.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?IsZoomInProgress@CZoom@@QEBA_NXZ @ 0x18011DE18 (-IsZoomInProgress@CZoom@@QEBA_NXZ.c)
 *     ?SetPannedToEnd@CViewSwitchButtonManager@@QEAAX_N@Z @ 0x180130E08 (-SetPannedToEnd@CViewSwitchButtonManager@@QEAAX_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_bb19799f54ec5bb8a1e91ebf40d28863_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_bb19799f54ec5bb8a1e91ebf40d28863_@@@Z @ 0x1802CB56C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_bb19799f54ec5bb8a1e91ebf40d28863_@@@SimpleHashTableHelpe.c)
 *     ?_UpdateForZoomStateChange@CTileView@@AEAAXXZ @ 0x1802DA984 (-_UpdateForZoomStateChange@CTileView@@AEAAXXZ.c)
 *     Template_fffffft @ 0x1802DC060 (Template_fffffft.c)
 *     ?OnManipulationDelta@CZoom@@QEAAXMM@Z @ 0x1802DFE90 (-OnManipulationDelta@CZoom@@QEAAXMM@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CTileView::_OnManipulationDelta(
        CTileView *this,
        unsigned __int8 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  int v7; // r8d
  int v8; // r9d
  float v9; // xmm6_4
  __int64 v12; // rax
  float v13; // xmm0_4
  struct CGridContent *CurrentContent; // rax
  _QWORD *v15; // rsi
  DirectUI::Element *v16; // rax
  struct DirectUI::Element *TopLevel; // rax
  float v18; // xmm1_4
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax
  bool IsManualVisualSwapInProgress; // bl
  __int64 v21; // rcx
  char IsZoomInProgress; // al
  bool v23; // r15
  bool v24; // si
  char v25; // r13
  float *v26; // rdx
  float v27; // xmm1_4
  float v28; // xmm1_4
  bool v29; // cf
  bool v30; // zf
  float v31; // xmm0_4
  __int64 v32; // rbx
  DirectUI::TouchScrollViewer *v33; // rax
  float v34; // xmm0_4
  __int64 v35; // rcx
  __int64 v36; // rax
  char v37; // dl
  char v38; // al
  char v40; // [rsp+58h] [rbp-71h] BYREF
  bool v41; // [rsp+59h] [rbp-70h]
  int v42; // [rsp+60h] [rbp-69h] BYREF
  _QWORD v43[2]; // [rsp+68h] [rbp-61h] BYREF
  MSG Msg; // [rsp+78h] [rbp-51h] BYREF
  tagPOINT Points[2]; // [rsp+A8h] [rbp-21h] BYREF

  v9 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_fffffft(
      *((_QWORD *)this + 2 * *((int *)this + 254) + 40),
      a2,
      v7,
      v8,
      SLOBYTE(a3),
      SLOBYTE(a4),
      SLOBYTE(a6),
      SLOBYTE(a7),
      a2);
  v12 = 2 * (*((int *)this + 254) + 20LL);
  byte_18073167C = 1;
  CZoom::OnManipulationDelta((CZoom *)(*((_QWORD *)this + v12) + 344LL), a5, a3);
  v30 = *((_BYTE *)this + 1355) == a2;
  *((_BYTE *)this + 1355) = a2;
  v41 = !v30;
  CTileView::_UpdateForZoomStateChange(this);
  if ( (*(_BYTE *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 556LL) & 2) == 0
    && CTileView::_GetCurrentContent(this) )
  {
    if ( CZoom::IsZoomInProgress((DirectUI::TouchScrollViewer **)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40)
                                                                + 344LL))
      || (v13 = *(float *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 372LL), v40 = 0, v13 > 1.001) )
    {
      v40 = 1;
    }
    v43[0] = this;
    v43[1] = &v40;
    CurrentContent = CTileView::_GetCurrentContent(this);
    SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_bb19799f54ec5bb8a1e91ebf40d28863_>(
      (__int64)CurrentContent + 192,
      (__int64)v43);
  }
  v15 = (_QWORD *)*((_QWORD *)this + 25);
  if ( v15 && *((_QWORD *)this + 24) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*v15 + 88LL))(*((_QWORD *)this + 25), *v15, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 24) + 88LL))(
      *((_QWORD *)this + 24),
      **((_QWORD **)this + 24),
      0LL);
  }
  (*(void (__fastcall **)(char *, int *))(*((_QWORD *)this + 12) + 48LL))((char *)this + 96, &v42);
  v30 = *((_QWORD *)this + 23) == 0LL;
  *(_OWORD *)&Points[0].x = 0LL;
  if ( !v30 )
  {
    if ( CTileView::_GetCurrentContent(this) )
    {
      v16 = CTileView::_GetCurrentContent(this);
      TopLevel = DirectUI::Element::GetTopLevel(v16);
      if ( (int)DUI_GetElementScreenBounds(TopLevel, Points) >= 0 )
      {
        if ( a3 >= 0.0 )
        {
          v18 = (float)(v42 + Points[0].x - Points[1].x);
          if ( a3 <= v18 )
            v9 = 0.0;
          else
            v9 = a3 - v18;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 80LL))(
          *((_QWORD *)this + 23),
          (unsigned int)(int)v9);
      }
    }
  }
  CurrentScrollViewer = CTileView::_GetCurrentScrollViewer(this);
  IsManualVisualSwapInProgress = DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(CurrentScrollViewer);
  v21 = *((int *)this + 254) + 20LL;
  v40 = IsManualVisualSwapInProgress;
  IsZoomInProgress = CZoom::IsZoomInProgress((DirectUI::TouchScrollViewer **)(*((_QWORD *)this + 2 * v21) + 344LL));
  v23 = 0;
  v24 = 0;
  v25 = IsZoomInProgress;
  if ( IsManualVisualSwapInProgress )
  {
    v26 = (float *)*((_QWORD *)this + 2 * *((int *)this + 254) + 40);
    v27 = v26[96];
    if ( v26[95] == v27 )
    {
      v28 = v27 + 0.25;
      v29 = v28 < v26[93];
      v30 = v28 == v26[93];
    }
    else
    {
      v31 = v26[93];
      v29 = v31 < 0.75;
      v30 = v31 == 0.75;
    }
    v23 = !v29 && !v30;
  }
  else if ( a2 )
  {
    if ( !IsZoomInProgress )
      goto LABEL_39;
    v32 = *((_QWORD *)this + 2 * *((int *)this + 254) + 40);
    v33 = CTileView::_GetCurrentScrollViewer(this);
    if ( DirectUI::TouchScrollViewer::GetInertiaEndpointZoomLevel(v33, *(float *)(v32 + 368)) <= 0.99900001 )
      v34 = *(float *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 384LL);
    else
      v34 = FLOAT_1_0;
    v35 = *((_QWORD *)this + 2 * *((int *)this + 254) + 40);
    v24 = v34 == *(float *)(v35 + 368);
    if ( v34 == *(float *)(v35 + 376) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 352LL))(*((_QWORD *)this + 30));
    IsManualVisualSwapInProgress = v40;
  }
  if ( !v25 || v24 )
    goto LABEL_39;
  if ( !IsManualVisualSwapInProgress )
  {
    v36 = *((_QWORD *)this + 2 * *((int *)this + 254) + 40);
    if ( *(float *)(v36 + 376) == *(float *)(v36 + 368) )
      goto LABEL_40;
    goto LABEL_39;
  }
  if ( v23 )
LABEL_39:
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 2) + 96LL))((char *)this + 16, 2LL);
LABEL_40:
  if ( *((_BYTE *)this + 1355) )
  {
    if ( !v41 )
      goto LABEL_45;
    v37 = 1;
  }
  else
  {
    v37 = 0;
  }
  v38 = CTileView::_ScrolledToEndOfCurrentView(this, v37);
  CViewSwitchButtonManager::SetPannedToEnd((CTileView *)((char *)this + 1024), v38);
LABEL_45:
  if ( *((_BYTE *)this + 504) )
  {
    while ( PeekMessageW(&Msg, 0LL, 0, 0, 0x1C070001u) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  byte_18073167C = 0;
  return 0LL;
}
