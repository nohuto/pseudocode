/*
 * XREFs of ?OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z @ 0x1802D0B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ @ 0x18011BF70 (-_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?IsZoomInProgress@CZoom@@QEBA_NXZ @ 0x18011DE18 (-IsZoomInProgress@CZoom@@QEBA_NXZ.c)
 *     ?SetPannedToEnd@CViewSwitchButtonManager@@QEAAX_N@Z @ 0x180130E08 (-SetPannedToEnd@CViewSwitchButtonManager@@QEAAX_N@Z.c)
 *     ?EndSuppression@CTileViewUiaSuppressor@@QEAAXPEAVElement@DirectUI@@@Z @ 0x1801320A0 (-EndSuppression@CTileViewUiaSuppressor@@QEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ?_AdjustAccessibilityForActiveView@CTileView@@AEAAJXZ @ 0x1802D3984 (-_AdjustAccessibilityForActiveView@CTileView@@AEAAJXZ.c)
 *     ?SetKeyFocus@CSubView@@UEAAXXZ @ 0x1802DCDD0 (-SetKeyFocus@CSubView@@UEAAXXZ.c)
 *     ?LockCurrentZoom@CZoom@@QEAAX_N@Z @ 0x1802DFC2C (-LockCurrentZoom@CZoom@@QEAAX_N@Z.c)
 *     ?SetVisibleViews@CViewSwitchButtonManager@@QEAAXW4VIEW_SWITCH_STATE@@@Z @ 0x1802F21B8 (-SetVisibleViews@CViewSwitchButtonManager@@QEAAXW4VIEW_SWITCH_STATE@@@Z.c)
 */

__int64 __fastcall CTileView::OnViewChanging(CTileView *this, const struct VIEW *a2, const struct VIEW *a3)
{
  char *v3; // rsi
  __int64 v7; // rax
  __int64 v8; // rax
  char v9; // r13
  __int64 v10; // rax
  int v11; // edi
  char *v12; // r12
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax
  __int64 v17; // r8
  char v18; // r15
  DirectUI::TouchScrollViewer *v19; // rax
  __int64 v20; // r8
  DirectUI::TouchScrollViewer *v21; // rax
  struct IDirectManipulationViewport *ManipulationViewport; // rax
  CTileViewUiaSuppressor *v23; // rcx
  struct DirectUI::Element *v24; // rdx
  __int64 v25; // rcx
  __int64 v27; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v28; // [rsp+68h] [rbp+10h]

  v3 = (char *)this - 104;
  CTileView::_LockModelFromPreventableChangesOnInput((CTileView *)((char *)this - 104));
  *((_BYTE *)this + 1245) = 1;
  if ( a2 )
  {
    v7 = *(_QWORD *)a2 - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( *(_QWORD *)a2 == *(_QWORD *)&VIEW_GUID_START.Data1 )
      v7 = *((_QWORD *)a2 + 1) - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( !v7 )
      goto LABEL_9;
    v8 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_START.Data1 )
      v8 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( v8 )
      v9 = 1;
    else
LABEL_9:
      v9 = 0;
    v10 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1;
    if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1 )
      v10 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_SEARCHRESULTS.Data4;
    v11 = v10 != 0;
    if ( v9 )
      v11 |= 2u;
    v12 = (char *)this - 96;
    LOBYTE(v27) = *((_BYTE *)this + 1261);
    v13 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 12) + 128LL))((char *)this - 96);
    v14 = *((int *)v3 + 254) + 20LL;
    v28 = v13;
    if ( *(_BYTE *)(*(_QWORD *)&v3[16 * v14] + 560LL) )
      v28 = (int)*(float *)(*(_QWORD *)&v3[16 * *((int *)v3 + 254) + 320] + 552LL);
    if ( *(float *)(*(_QWORD *)&v3[16 * *((int *)v3 + 254) + 320] + 368LL) < 0.99900001
      || CZoom::IsZoomInProgress((DirectUI::TouchScrollViewer **)(*(_QWORD *)&v3[16 * *((int *)v3 + 254) + 320] + 344LL)) )
    {
      LOBYTE(v27) = 1;
    }
    (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v12 + 864LL))((char *)this - 96, v11 | 4u);
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v12 + 352LL))((char *)this - 96) )
    {
      v15 = *(_QWORD *)a2 - *(_QWORD *)a3;
      if ( *(_QWORD *)a2 == *(_QWORD *)a3 )
        v15 = *((_QWORD *)a2 + 1) - *((_QWORD *)a3 + 1);
      if ( v15 )
        (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 712LL))((char *)this - 96);
    }
    if ( (*((_DWORD *)this + 26) & 0x400) != 0 )
    {
      if ( v9 )
      {
        v3[1356] = 0;
        *((_DWORD *)v3 + 211) = 0x7FFFFFFF;
        CurrentScrollViewer = CTileView::_GetCurrentScrollViewer((CTileView *)v3);
        DirectUI::TouchScrollViewer::ResetManipulations(CurrentScrollViewer);
        LOBYTE(v17) = 1;
        (*(void (__fastcall **)(char *, _QWORD, __int64, _QWORD))(*(_QWORD *)v12 + 184LL))(
          (char *)this - 96,
          v28,
          v17,
          0LL);
      }
      else
      {
        v18 = v27;
        if ( (_BYTE)v27 )
        {
          v3[1356] = 0;
          *((_DWORD *)v3 + 211) = 0x7FFFFFFF;
          v19 = CTileView::_GetCurrentScrollViewer((CTileView *)v3);
          DirectUI::TouchScrollViewer::ResetManipulations(v19);
        }
        else
        {
          v27 = 0LL;
          v21 = CTileView::_GetCurrentScrollViewer((CTileView *)v3);
          ManipulationViewport = DirectUI::TouchScrollViewer::GetManipulationViewport(v21, 0);
          Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v27, (__int64)ManipulationViewport);
          if ( v27 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 56LL))(v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        }
        LOBYTE(v20) = 1;
        (*(void (__fastcall **)(char *, _QWORD, __int64, _QWORD))(*(_QWORD *)v12 + 184LL))(
          (char *)this - 96,
          v28,
          v20,
          0LL);
        v23 = (CTileView *)((char *)this + 872);
        v24 = *(struct DirectUI::Element **)&v3[16 * *((int *)v3 + 254) + 320];
        if ( *((_QWORD *)this + 109) )
        {
          *(_QWORD *)v23 = 1LL;
          CTileViewUiaSuppressor::EndSuppression(v23, v24);
        }
        *(_BYTE *)(*(_QWORD *)&v3[16 * *((int *)v3 + 254) + 320] + 660LL) = v18;
        (*(void (__fastcall **)(char *, struct DirectUI::Element *))(*(_QWORD *)v12 + 880LL))((char *)this - 96, v24);
        CZoom::LockCurrentZoom((CZoom *)(*(_QWORD *)&v3[16 * (*((_DWORD *)v3 + 254) == 0) + 320] + 344LL), 1);
      }
      v25 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_START.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_START.Data1 )
        v25 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_START.Data4;
      *((_DWORD *)this + 228) = v25 != 0;
      CTileView::_AdjustAccessibilityForActiveView((CTileView *)v3);
      if ( !v9 )
      {
        CSubView::SetKeyFocus(*(CSubView **)&v3[16 * *((int *)v3 + 254) + 320]);
        CViewSwitchButtonManager::SetPannedToEnd((CTileView *)((char *)this + 920), 0);
      }
    }
  }
  CViewSwitchButtonManager::SetVisibleViews((char *)this + 920, (*((_DWORD *)this + 228) != 0 ? 4 : 2) | 1u);
  return 0LL;
}
