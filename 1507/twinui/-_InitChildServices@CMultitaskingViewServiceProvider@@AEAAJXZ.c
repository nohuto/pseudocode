/*
 * XREFs of ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x1800CC8C4
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewServiceProvider@@QEAAJXZ @ 0x1800CC9F0 (-RuntimeClassInitialize@CMultitaskingViewServiceProvider@@QEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DA4C0 (-MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DA558 (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CAllUpViewService_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800EB92C (-CAllUpViewService_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCPPIAllUpViewService@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@@Details@WRL@Microsoft@@YAJPEAPEAVCPPIAllUpViewService@@AEAPEAUIMultitaskingViewTaskScheduler@@@Z @ 0x1800ED420 (--$MakeAndInitialize@VCPPIAllUpViewService@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@VCPPIAllUpViewService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ED4B4 (-InternalRelease@-$ComPtr@VCPPIAllUpViewService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIPPIAllUpViewService@@U?$InterfaceList@UIPPIAllUpViewInvoker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIPPIAllUpViewService@@U?$InterfaceList@UIPPIAllUpViewInvoker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800ED58C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIPPIAllUpViewSe.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ED638 (-InternalRelease@-$ComPtr@UIMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ED884 (-MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMult.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::_InitChildServices(IUnknown *punkSite)
{
  struct IMultitaskingViewTaskScheduler *v2; // rdi
  IUnknown *v3; // rsi
  const struct _GUID *v4; // rdx
  HRESULT Instance; // eax
  int v6; // edi
  int v7; // eax
  const struct _GUID *v8; // rcx
  const struct _GUID *v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v18; // [rsp+48h] [rbp+10h] BYREF

  if ( punkSite )
    v2 = (struct IMultitaskingViewTaskScheduler *)&punkSite[9];
  else
    v2 = 0LL;
  v3 = punkSite + 20;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punkSite[20]);
  Instance = CAllUpViewService_CreateInstance(v2, v4, (void **)&v3->__vftable);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v13 = 200LL;
LABEL_15:
    v14 = (unsigned int)Instance;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)v14);
    return (unsigned int)v6;
  }
  Instance = IUnknown_SetSite((IUnknown *)v3->__vftable, punkSite);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v13 = 201LL;
    goto LABEL_15;
  }
  v18 = punkSite + 9;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punkSite[21]);
  punkSite[21].__vftable = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<CPPIAllUpViewService>::InternalRelease(&v17);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CPPIAllUpViewService,CPPIAllUpViewService,IMultitaskingViewTaskScheduler * &>(
         &v17,
         &v18);
  v6 = v7;
  if ( v7 < 0 )
  {
    v15 = 82LL;
  }
  else
  {
    v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IPPIAllUpViewService,Microsoft::WRL::Details::InterfaceList<IPPIAllUpViewInvoker,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           v17,
           &GUID_6df90204_2291_4c35_98cd_722f8a0cad7e,
           &punkSite[21]);
    v6 = v7;
    if ( v7 >= 0 )
      goto LABEL_7;
    v15 = 83LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp",
    (const char *)(unsigned int)v7);
LABEL_7:
  Microsoft::WRL::ComPtr<CPPIAllUpViewService>::InternalRelease(&v17);
  if ( v6 < 0 )
  {
    v14 = (unsigned int)v6;
    v13 = 202LL;
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(&punkSite[22]);
  Instance = MultitaskingViewVisibilityService_CreateInstance(v8, (void **)&punkSite[22].__vftable);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v13 = 203LL;
    goto LABEL_15;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewGestureHandler>::InternalRelease(&punkSite[19]);
  v10 = MultitaskingViewGestureHandler_CreateInstance(
          (struct IMultitaskingViewTaskScheduler *)&punkSite[9],
          (struct IMultitaskingViewVisibilityService *)punkSite[22].__vftable,
          v9,
          (void **)&punkSite[19].__vftable);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xCC,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v10);
  return v11;
}
