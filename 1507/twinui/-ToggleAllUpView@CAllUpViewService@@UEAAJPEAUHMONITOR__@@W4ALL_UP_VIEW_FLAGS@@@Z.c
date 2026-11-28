/*
 * XREFs of ?ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180380200
 * Callers:
 *     ?StartSwipe@CAllUpViewService@@UEAAJIUtagPOINT@@@Z @ 0x1803801B0 (-StartSwipe@CAllUpViewService@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_325d55a2e1e265fba90e43c5407cecca_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_325d55a2e1e265fba90e43c5407cecca_@@@Z @ 0x18037FF20 (--$MakeMultitaskingViewTaskCallback@V_lambda_325d55a2e1e265fba90e43c5407cecca_@@@@YAJPEAPEAUIMul.c)
 *     _lambda_e9b34842d0ebd37756d9d419b5816843_::__lambda_e9b34842d0ebd37756d9d419b5816843_ @ 0x18038E3BC (_lambda_e9b34842d0ebd37756d9d419b5816843_--__lambda_e9b34842d0ebd37756d9d419b5816843_.c)
 */

__int64 __fastcall CAllUpViewService::ToggleAllUpView(__int64 a1, __int64 a2, int a3)
{
  HRESULT v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  int MultitaskingViewTask; // edi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  int v19; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v21; // [rsp+90h] [rbp+30h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF

  ppvOut = 0LL;
  if ( *(_QWORD *)(a1 - 24) )
  {
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
    v6 = IUnknown_QueryService(
           *(IUnknown **)(a1 - 24),
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           &ppvOut);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 48LL))(ppvOut, 5LL);
      if ( v6 >= 0 )
        goto LABEL_7;
      v7 = 51LL;
    }
    else
    {
      v7 = 49LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
      (const char *)(unsigned int)v6);
  }
LABEL_7:
  v16 = *(_QWORD *)(a1 + 24);
  v8 = v16;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 72LL))(
         v8,
         a2,
         &IID_IImmersiveMonitor,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v22);
  MultitaskingViewTask = v9;
  if ( v9 >= 0 )
  {
    v21 = 0LL;
    v17 = v8;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
    v18 = v22;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
    v19 = a3;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    MultitaskingViewTask = MakeMultitaskingViewTaskCallback<_lambda_325d55a2e1e265fba90e43c5407cecca_>(
                             &v21,
                             (__int64)&v17);
    lambda_e9b34842d0ebd37756d9d419b5816843_::__lambda_e9b34842d0ebd37756d9d419b5816843_(&v17);
    if ( MultitaskingViewTask >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 16) + 24LL))(
              *(_QWORD *)(a1 + 16),
              v21,
              1LL);
      MultitaskingViewTask = v13;
      if ( v13 >= 0 )
      {
LABEL_14:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
        goto LABEL_15;
      }
      v11 = (unsigned int)v13;
      v12 = 92LL;
    }
    else
    {
      v11 = (unsigned int)MultitaskingViewTask;
      v12 = 89LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
      (const char *)v11);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x3E,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
    (const char *)(unsigned int)v9);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
  return (unsigned int)MultitaskingViewTask;
}
