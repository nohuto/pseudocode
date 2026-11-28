/*
 * XREFs of ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x1800A9254
 * Callers:
 *     ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z @ 0x1800A9168 (--$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18001B608 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005F058 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180081ACC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800B2FEC (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ @ 0x1800CEF84 (-LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800FF090 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::RuntimeClassInitialize(HSTRING *this)
{
  unsigned __int16 **v2; // rdx
  int CallingProcessAppId; // eax
  unsigned __int16 **v4; // r8
  HRESULT PackageFullNameFromAppId; // eax
  unsigned __int32 v6; // ebx
  __int64 v7; // rdx
  HRESULT v8; // eax
  __int64 v9; // rdx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, _QWORD, CallerIdentity **, _QWORD, _QWORD, _QWORD); // rdi
  DWORD CurrentProcessId; // eax
  HRESULT JumpList; // eax
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  CallerIdentity *v17; // [rsp+68h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF
  const WCHAR *v19; // [rsp+78h] [rbp+38h] BYREF

  v17 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v17,
    0LL);
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v17, v2);
  ppv = 0LL;
  if ( CallingProcessAppId < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_de25675a_72de_44b4_9373_05170450c140,
           &ppv);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v10 = ppv;
      v11 = *(__int64 (__fastcall **)(LPVOID, _QWORD, CallerIdentity **, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 48LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v17,
        0LL);
      CurrentProcessId = GetCurrentProcessId();
      v8 = v11(v10, CurrentProcessId, &v17, 0LL, 0LL, 0LL);
      v6 = v8;
      if ( v8 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        goto LABEL_14;
      }
      v9 = 96LL;
    }
    else
    {
      v9 = 95LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_20;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &ppv,
    0LL);
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(v17, (const unsigned __int16 *)&ppv, v4);
  v6 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v7 = 87LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)PackageFullNameFromAppId);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&ppv);
    goto LABEL_20;
  }
  v19 = (const WCHAR *)ppv;
  PackageFullNameFromAppId = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(this + 9, &v19);
  v6 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v7 = 88LL;
    goto LABEL_6;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&ppv);
LABEL_14:
  v19 = (const WCHAR *)v17;
  JumpList = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(this + 8, &v19);
  v6 = JumpList;
  if ( JumpList >= 0 )
  {
    JumpList = Windows::Internal::UI::StartScreen::JumpListBrokered::LoadJumpList((Windows::Internal::UI::StartScreen::JumpListBrokered *)this);
    v6 = JumpList;
    if ( JumpList >= 0 )
    {
      v6 = 0;
      goto LABEL_20;
    }
    v14 = 99LL;
  }
  else
  {
    v14 = 98LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)JumpList);
LABEL_20:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v17);
  return v6;
}
