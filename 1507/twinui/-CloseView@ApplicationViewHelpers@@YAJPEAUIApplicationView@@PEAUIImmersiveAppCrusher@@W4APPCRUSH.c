/*
 * XREFs of ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180242348
 * Callers:
 *     ?CloseSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x18038E440 (-CloseSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z @ 0x1804CEB50 (-EndDrag@WindowArrangementView@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_5330c76bd09be6342f2951b6dc1b50d3_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_5330c76bd09be6342f2951b6dc1b50d3_@@@Z @ 0x1802420A0 (--$QueueTask@V_lambda_5330c76bd09be6342f2951b6dc1b50d3_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_5330c76bd09be6342f2951b6dc1b50d3_::_lambda_5330c76bd09be6342f2951b6dc1b50d3_ @ 0x180242118 (_lambda_5330c76bd09be6342f2951b6dc1b50d3_--_lambda_5330c76bd09be6342f2951b6dc1b50d3_.c)
 *     _lambda_5330c76bd09be6342f2951b6dc1b50d3_::__lambda_5330c76bd09be6342f2951b6dc1b50d3_ @ 0x1802421E4 (_lambda_5330c76bd09be6342f2951b6dc1b50d3_--__lambda_5330c76bd09be6342f2951b6dc1b50d3_.c)
 */

__int64 ApplicationViewHelpers::CloseView(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        int a3,
        int a4,
        ...)
{
  unsigned int v5; // esi
  int v7; // eax
  int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  volatile int *v19; // rdx
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  LPSTREAM *v23; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v24[40]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HWND hWnd; // [rsp+A0h] [rbp+30h] BYREF
  int v27; // [rsp+B0h] [rbp+40h] BYREF
  int v28; // [rsp+B8h] [rbp+48h] BYREF
  va_list va; // [rsp+C0h] [rbp+50h] BYREF

  va_start(va, a4);
  v28 = a4;
  v27 = a3;
  v5 = 0;
  v22 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( (int)(**a1)(a1, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v22) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v11 = (**a1)(a1, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v21);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5D,
        (__int64)"shell\\twinui\\common\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_20;
    }
    if ( !a2 )
    {
      v8 = -2147019873;
      v10 = 95LL;
      v9 = 2147947423LL;
      goto LABEL_9;
    }
    v12 = v21;
    hWnd = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&hWnd);
    v13 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v12 + 24LL))(v12, &hWnd);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x62,
        (__int64)"shell\\twinui\\common\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v13);
LABEL_18:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&hWnd);
      goto LABEL_19;
    }
    v23 = 0LL;
    v14 = CMarshaledInterface::Marshal((__int64 *)&v23, (__int64)&GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883, a2, 2);
    v8 = v14;
    if ( v14 >= 0 )
    {
      v17 = lambda_5330c76bd09be6342f2951b6dc1b50d3_::_lambda_5330c76bd09be6342f2951b6dc1b50d3_(
              (__int64)v24,
              (const struct AgileGitPtr *)&v23,
              &hWnd,
              &v27,
              &v28,
              (int *)va);
      v8 = Windows::Internal::ComTaskPool::QueueTask<_lambda_5330c76bd09be6342f2951b6dc1b50d3_>(v18, v17);
      lambda_5330c76bd09be6342f2951b6dc1b50d3_::__lambda_5330c76bd09be6342f2951b6dc1b50d3_((__int64)v24);
      if ( v8 >= 0 )
      {
LABEL_17:
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v23, v19);
        goto LABEL_18;
      }
      v15 = (unsigned int)v8;
      v16 = 113LL;
    }
    else
    {
      v15 = (unsigned int)v14;
      v16 = 105LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\common\\applicationviewhelpers.cpp",
      (const char *)v15);
    goto LABEL_17;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v22 + 24LL))(v22, &hWnd);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 90LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\common\\applicationviewhelpers.cpp",
      (const char *)v9);
LABEL_19:
    v5 = v8;
    goto LABEL_20;
  }
  PostMessageW(hWnd, 0x112u, 0xF060uLL, 0LL);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v5;
}
