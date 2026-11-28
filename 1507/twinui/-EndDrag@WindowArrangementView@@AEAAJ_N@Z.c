/*
 * XREFs of ?EndDrag@WindowArrangementView@@AEAAJ_N@Z @ 0x1804CEB50
 * Callers:
 *     ?OnCaptureChanged@WindowArrangementView@@UEAAJXZ @ 0x1804CF730 (-OnCaptureChanged@WindowArrangementView@@UEAAJXZ.c)
 *     ?OnKeyDown@WindowArrangementView@@UEAAJK@Z @ 0x1804CF780 (-OnKeyDown@WindowArrangementView@@UEAAJK@Z.c)
 *     ?OnKeyUp@WindowArrangementView@@UEAAJK@Z @ 0x1804CF7D0 (-OnKeyUp@WindowArrangementView@@UEAAJK@Z.c)
 *     ?OnPointerCancel@WindowArrangementView@@UEAAJXZ @ 0x1804CF820 (-OnPointerCancel@WindowArrangementView@@UEAAJXZ.c)
 *     ?OnPointerUp@WindowArrangementView@@UEAAJIAEBUCPoint@Geometry@@@Z @ 0x1804CF870 (-OnPointerUp@WindowArrangementView@@UEAAJIAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180242348 (-CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSH.c)
 *     ?AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@@Z @ 0x1804CE7DC (-AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@.c)
 *     ?DropLocationToArrangementAction@WindowArrangementView@@AEAA?AW4ArrangementAction@@W4DropLocation@WindowArrangementViewDragData@@@Z @ 0x1804CEAC0 (-DropLocationToArrangementAction@WindowArrangementView@@AEAA-AW4ArrangementAction@@W4DropLocatio.c)
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z @ 0x1804CEE70 (-Hide@WindowArrangementView@@UEAAX_N@Z.c)
 *     ?QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrangementViewDragData@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1804CF970 (-QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrange.c)
 *     ?Stop@TMAppArrange@TabletModeTelemetry@@QEAAXW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x1804D00C8 (-Stop@TMAppArrange@TabletModeTelemetry@@QEAAXW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 */

__int64 __fastcall WindowArrangementView::EndDrag(WindowArrangementView *this, char a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdx
  unsigned int v6; // esi
  int v7; // r15d
  HRESULT v8; // eax
  int v9; // eax
  unsigned int v10; // edi
  HRESULT v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  int (__fastcall ***v16)(_QWORD, GUID *, void **); // [rsp+38h] [rbp-38h] BYREF
  void *v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v19[24]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = *((_QWORD *)this + 7);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 152LL))(
         v2,
         &GUID_959cb746_add4_483a_8acd_059d06f3798a,
         &v18) >= 0 )
  {
    LOBYTE(v5) = a2 == 0;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 56LL))(v18, v5);
  }
  if ( !a2 )
  {
    v13 = 0xFFFFFFFFLL;
    goto LABEL_24;
  }
  v6 = *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 9) + 32LL))(
                    *((_QWORD *)this + 9),
                    v19);
  v7 = WindowArrangementView::DropLocationToArrangementAction((__int64)this, v6);
  if ( !v7 )
    goto LABEL_22;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 104LL))(*((_QWORD *)this + 6));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 192LL))(*((_QWORD *)this + 7));
  if ( v7 == 4 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    v8 = IUnknown_QueryService(
           *((IUnknown **)this + 1),
           (const GUID *const)&SID_AppCrusher,
           &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883,
           &ppvOut);
    if ( v8 >= 0 )
      ApplicationViewHelpers::CloseView(
        *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8),
        (__int64)ppvOut,
        *((_DWORD *)this + 27) != 0,
        1,
        6);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x273,
        (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( *((_DWORD *)this + 26) )
  {
LABEL_22:
    v13 = v6;
LABEL_24:
    TabletModeTelemetry::TMAppArrange::Stop((char *)this + 120, v13);
    v10 = 0;
    goto LABEL_25;
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v16);
  v9 = WindowArrangementView::QueryArrangeView(this, *((_QWORD *)this + 8), v6, &v16);
  v10 = v9;
  if ( v9 >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( (**v16)(v16, &GUID_521214fe_07d7_470b_b6f3_b9d2354cae32, &ppvOut) >= 0 )
      WindowArrangementView::AddTempAppVisualsToLayoutOperation(this, (struct IAppLayoutOperationBuilder *)ppvOut);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    v11 = IUnknown_QueryService(
            *((IUnknown **)this + 1),
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            &v17);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 651LL;
LABEL_19:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_20;
    }
    v11 = (*(__int64 (__fastcall **)(void *, int (__fastcall ***)(_QWORD, GUID *, void **)))(*(_QWORD *)v17 + 72LL))(
            v17,
            v16);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 652LL;
      goto LABEL_19;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v16);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x27E,
    (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)v9);
LABEL_20:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v16);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  WindowArrangementView::Hide((WindowArrangementView *)((char *)this + 16), 1);
  IUnknown_SetSite(*((IUnknown **)this + 9), 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  return v10;
}
