/*
 * XREFs of ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18050CA10
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$CloakedIid@UIExecuteCommand@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIObjectWithSelection@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIInitializeCommand@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180310CA0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$Cl_ea_180310CA0.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UIStatusChangedCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180311284 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UINowPlayingSessionManagerEventHandler@@U-$Inter.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805052C0 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_98b45ec2520cbb99b68dfc7875719ccf_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_98b45ec2520cbb99b68dfc7875719ccf_@@@Z @ 0x18050A530 (--$QueueTask@V_lambda_98b45ec2520cbb99b68dfc7875719ccf_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall CPrivacyUIController::s_CameraStreamStateChangeCallback(
        WNF_STATE_NAME a1,
        volatile int *a2,
        PWNF_TYPE_ID a3,
        volatile int *a4,
        const void *a5,
        ULONG a6)
{
  ULONG v7; // esi
  volatile int *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // r8d
  int v12; // ebx
  volatile int *v14; // [rsp+20h] [rbp-28h] BYREF
  volatile int *v15[2]; // [rsp+28h] [rbp-20h] BYREF
  ULONG v16; // [rsp+38h] [rbp-10h]
  void *pv; // [rsp+68h] [rbp+20h] BYREF

  v14 = a4;
  if ( a4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::Details::InterfaceList<IStatusChangedCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
      (__int64)a4,
      a2);
  v7 = a6;
  if ( (int)CTCoAllocPolicy::Alloc(*(void **)&a1, 1, a6, &pv) >= 0 )
  {
    v8 = (volatile int *)pv;
    memcpy_0(pv, a5, v7);
    v15[0] = a4;
    if ( a4 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((__int64)a4);
    v11 = *((_DWORD *)a4 + 46);
    v15[1] = v8;
    v16 = v7;
    v12 = Windows::Internal::ComTaskPool::QueueTask<_lambda_98b45ec2520cbb99b68dfc7875719ccf_>(
            v10,
            v9,
            v11,
            (__int64)v15);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(v15);
    if ( v12 < 0 )
      CoTaskMemFree((LPVOID)v8);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v14);
  return 0LL;
}
