/*
 * XREFs of ?TogglePPIAllUpView@CPPIAllUpViewService@@UEAAJPEAUHMONITOR__@@@Z @ 0x1803806B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_532cec2eddbe88ff490545ca1856c516_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_532cec2eddbe88ff490545ca1856c516_@@@Z @ 0x180380484 (--$MakeMultitaskingViewTaskCallback@V_lambda_532cec2eddbe88ff490545ca1856c516_@@@@YAJPEAPEAUIMul.c)
 */

__int64 __fastcall CPPIAllUpViewService::TogglePPIAllUpView(CPPIAllUpViewService *this, HMONITOR a2)
{
  __int64 v2; // rbx
  int v5; // eax
  int MultitaskingViewTask; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v11[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  __int64 v14; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v11[0] = *((_QWORD *)this + 3);
  v2 = v11[0];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v11);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v5 = (*(__int64 (__fastcall **)(__int64, HMONITOR, GUID *, GUID *, __int64 *))(*(_QWORD *)v2 + 72LL))(
         v2,
         a2,
         &IID_IImmersiveMonitor,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v14);
  MultitaskingViewTask = v5;
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    v15 = v14;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    MultitaskingViewTask = MakeMultitaskingViewTaskCallback<_lambda_532cec2eddbe88ff490545ca1856c516_>(&v13, &v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( MultitaskingViewTask >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 2) + 24LL))(
             *((_QWORD *)this + 2),
             v13,
             1LL);
      MultitaskingViewTask = v9;
      if ( v9 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
        goto LABEL_9;
      }
      v7 = (unsigned int)v9;
      v8 = 73LL;
    }
    else
    {
      v7 = (unsigned int)MultitaskingViewTask;
      v8 = 70LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp",
      (const char *)v7);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2E,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp",
    (const char *)(unsigned int)v5);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
  return (unsigned int)MultitaskingViewTask;
}
