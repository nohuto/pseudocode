/*
 * XREFs of ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VEDPNotificationHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fba2e14afd86855acf81afe677e327a4___
 */

__int64 __fastcall EDPNotificationHost::ShowOverrideDialog(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rsi
  __int64 v10; // rbx
  volatile int *v11; // rdx
  volatile int *v12; // rdx
  __int64 v13; // rcx
  int v14; // edi
  __int64 v16; // [rsp+20h] [rbp-60h] BYREF
  __int64 v17; // [rsp+28h] [rbp-58h]
  __int64 v18; // [rsp+30h] [rbp-50h]
  __int16 v19; // [rsp+38h] [rbp-48h]
  __int64 v20[3]; // [rsp+40h] [rbp-40h] BYREF
  char v21; // [rsp+58h] [rbp-28h]
  char v22; // [rsp+59h] [rbp-27h]
  __int64 v23[2]; // [rsp+60h] [rbp-20h] BYREF
  int v24; // [rsp+70h] [rbp-10h]
  __int64 v25; // [rsp+78h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  __int64 v27; // [rsp+A0h] [rbp+20h] BYREF

  v5 = a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&a5);
  v10 = a1 - 104;
  v27 = v10;
  Microsoft::WRL::ComPtr<EDPNotificationHost>::InternalAddRef(&v27, v11);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (LPVOID *)&v16,
    a4,
    (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
  v20[1] = v17;
  v20[2] = v18;
  v20[0] = v16;
  v16 = 0LL;
  v22 = HIBYTE(v19) + 1;
  v18 = 0LL;
  v17 = 0LL;
  v21 = 0;
  LOBYTE(v19) = 1;
  v23[0] = v10;
  Microsoft::WRL::ComPtr<EDPNotificationHost>::InternalAddRef(v23, v12);
  v23[1] = a2;
  v24 = a3;
  v25 = v5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
  v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_fba2e14afd86855acf81afe677e327a4___(v13, v20);
  lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_((__int64)v20);
  if ( v14 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    if ( v10 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::Release(v10);
    }
    v14 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      339LL,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    if ( v10 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::Release(v10);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&a5);
  return (unsigned int)v14;
}
