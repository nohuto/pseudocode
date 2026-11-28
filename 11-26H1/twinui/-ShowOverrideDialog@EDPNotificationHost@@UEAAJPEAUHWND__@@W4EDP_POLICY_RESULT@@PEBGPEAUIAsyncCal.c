/*
 * XREFs of ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x1802D8B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180099EF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180099EF0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fba2e14afd86855acf81afe677e327a4___ @ 0x1802D80B0 (Windows--Internal--ComTaskPool--QueueTask__lambda_fba2e14afd86855acf81afe677e327a4___.c)
 *     _lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_ @ 0x1802D830C (_lambda_fba2e14afd86855acf81afe677e327a4_--__lambda_fba2e14afd86855acf81afe677e327a4_.c)
 *     ?InternalAddRef@?$ComPtr@VEDPNotificationHost@@@WRL@Microsoft@@IEBAXXZ @ 0x1802D8848 (-InternalAddRef@-$ComPtr@VEDPNotificationHost@@@WRL@Microsoft@@IEBAXXZ.c)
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
    (__int64)&v16,
    a4,
    0xFFFFFFFFFFFFFFFFuLL);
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
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::Release(v10);
    v14 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x153,
      (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    if ( v10 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::Release(v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&a5);
  return (unsigned int)v14;
}
