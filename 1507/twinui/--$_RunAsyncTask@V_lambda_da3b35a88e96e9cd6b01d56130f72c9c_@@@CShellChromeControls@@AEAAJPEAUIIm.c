/*
 * XREFs of ??$_RunAsyncTask@V_lambda_da3b35a88e96e9cd6b01d56130f72c9c_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_da3b35a88e96e9cd6b01d56130f72c9c_@@@Z @ 0x180202CBC
 * Callers:
 *     ?InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180203EC0 (-InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_3d33092930f80e353222e31fe67604e5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_3d33092930f80e353222e31fe67604e5_@@@Z @ 0x1802023EC (--$QueueTask@V_lambda_3d33092930f80e353222e31fe67604e5_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_caa96e479e8bc4a002cdf79e87f05b7d_::__lambda_caa96e479e8bc4a002cdf79e87f05b7d_ @ 0x180202E3C (_lambda_caa96e479e8bc4a002cdf79e87f05b7d_--__lambda_caa96e479e8bc4a002cdf79e87f05b7d_.c)
 */

__int64 __fastcall CShellChromeControls::_RunAsyncTask<_lambda_da3b35a88e96e9cd6b01d56130f72c9c_>(
        CWRLObjectWithGITSite *a1,
        __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  volatile int *v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v17; // [rsp+78h] [rbp+28h] BYREF
  __int64 v18; // [rsp+88h] [rbp+38h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
         &v18);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 277LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_12;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 280LL;
    goto LABEL_5;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 232LL))(a2, &v17);
  v5 = v7;
  if ( v7 >= 0 )
  {
    CWRLObjectWithGITSite::_GetGITSitePtr(a1, (void **)&v11);
    v13[1] = v12;
    v14 = v17;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
    v15 = v11;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v15);
    v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_3d33092930f80e353222e31fe67604e5_>(v8, v13);
    lambda_caa96e479e8bc4a002cdf79e87f05b7d_::__lambda_caa96e479e8bc4a002cdf79e87f05b7d_(v13);
    if ( v5 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x122,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v11, v9);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x11C,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v5;
}
