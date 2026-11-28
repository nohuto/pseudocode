/*
 * XREFs of ??$PerformCallbackOnView@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@Z @ 0x18004B438
 * Callers:
 *     ?GetPositionerDataForView@SizeConversionViewInfo@@AEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z @ 0x18007971C (-GetPositionerDataForView@SizeConversionViewInfo@@AEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z @ 0x1800358A0 (-GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPr.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18007A558 (-InternalRelease@-$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18007A910 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 *     ??$Make@V?$ShellPositionerCallback@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelpers@@AEBV_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ShellPositionerCallback@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelpers@@@12@AEBV_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@Z @ 0x18007AEA4 (--$Make@V-$ShellPositionerCallback@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerH.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007AF40 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellPositionerHelpers::PerformCallbackOnView<_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_>(
        IUnknown *punk,
        struct IApplicationView *a2,
        __int64 a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *v8; // rbx
  __int64 (__fastcall *v9)(unsigned __int64, struct IApplicationView *, struct IShellPositionerProxy **); // rdi
  int PositionerProxy; // eax
  struct IShellPositionerCallback **v11; // rax
  struct IShellPositionerCallback *v12; // rdi
  __int64 v13; // rsi
  __int64 (__fastcall *v14)(ShellPositionerProxy *__hidden, struct IShellPositionerCallback *); // rsi
  int v15; // eax
  __int64 (__fastcall *v16)(CAppCrusherCloseRequestedEventArgs *); // rsi
  __int64 v18; // rdx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  struct IShellPositionerCallback *v21; // [rsp+30h] [rbp-10h]
  __int64 v22; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IShellPositionerProxy *v24; // [rsp+78h] [rbp+38h] BYREF

  v22 = -2LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  v6 = IUnknown_QueryService(
         punk,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &ppvOut);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x52,
      (unsigned int)"Shell\\inc\\ShellPositionerHelpers.h",
      (const char *)(unsigned int)v6,
      (int)ppvOut);
    goto LABEL_16;
  }
  v24 = 0LL;
  v8 = ppvOut;
  Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(&v24);
  v9 = *(__int64 (__fastcall **)(unsigned __int64, struct IApplicationView *, struct IShellPositionerProxy **))(*(_QWORD *)v8 + 48LL);
  if ( v9 == ShellPositionerManager::GetPositionerProxy )
    PositionerProxy = ShellPositionerManager::GetPositionerProxy((unsigned __int64)v8, a2, &v24);
  else
    PositionerProxy = v9((unsigned __int64)v8, a2, &v24);
  v7 = PositionerProxy;
  if ( PositionerProxy >= 0 )
  {
    v11 = (struct IShellPositionerCallback **)Microsoft::WRL::Details::Make<ShellPositionerHelpers::ShellPositionerCallback<_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_>,_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_ const &>(
                                                &v20,
                                                a3);
    v12 = *v11;
    v21 = *v11;
    *v11 = 0LL;
    v13 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v12 )
    {
      v14 = *(__int64 (__fastcall **)(ShellPositionerProxy *__hidden, struct IShellPositionerCallback *))(*(_QWORD *)v24 + 24LL);
      if ( v14 == ShellPositionerProxy::PerformSyncCallback )
        v15 = ShellPositionerProxy::PerformSyncCallback(v24, v12);
      else
        v15 = v14(v24, v12);
      v7 = v15;
      if ( v15 >= 0 )
      {
        v7 = 0;
        goto LABEL_12;
      }
      v18 = 93LL;
    }
    else
    {
      v7 = -2147024882;
      v18 = 90LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (unsigned int)"Shell\\inc\\ShellPositionerHelpers.h",
      (const char *)v7,
      (int)ppvOut);
LABEL_12:
    if ( v12 )
    {
      v21 = 0LL;
      v16 = *(__int64 (__fastcall **)(CAppCrusherCloseRequestedEventArgs *))(*(_QWORD *)v12 + 16LL);
      if ( v16 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
      else
        v16(v12);
    }
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x56,
    (unsigned int)"Shell\\inc\\ShellPositionerHelpers.h",
    (const char *)(unsigned int)PositionerProxy,
    (int)ppvOut);
LABEL_15:
  Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(&v24);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return v7;
}
