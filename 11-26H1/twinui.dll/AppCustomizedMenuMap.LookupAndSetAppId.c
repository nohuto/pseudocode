/*
 * XREFs of ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::LookupAndSetAppId(AppCustomizedMenuMap *this, CallerIdentity *a2)
{
  unsigned __int16 **v4; // r8
  int ImmersiveAppIdFromWindow; // eax
  __int64 *v6; // rbx
  HRESULT Instance; // eax
  __int64 v8; // r14
  __int64 (__fastcall *v9)(__int64, CallerIdentity *, unsigned __int16 **, _QWORD, _QWORD, _QWORD); // rbx
  int v10; // eax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int16 *v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = 0LL;
  if ( IsWindow((HWND)a2) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v16,
      0LL);
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a2, &v16, v4);
    if ( ImmersiveAppIdFromWindow < 0
      && ImmersiveAppIdFromWindow != -2147023728
      && ImmersiveAppIdFromWindow != -2147024809 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        1683,
        "LookupAndSetAppId: immersiveAppId.hr=0x%08x",
        ImmersiveAppIdFromWindow);
    }
    if ( !v16 )
    {
      v6 = (__int64 *)((char *)this + 312);
      if ( !*((_QWORD *)this + 39) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 39);
        Instance = CoCreateInstance(
                     &CLSID_StartMenuCacheAndAppResolver,
                     0LL,
                     3u,
                     &GUID_de25675a_72de_44b4_9373_05170450c140,
                     (LPVOID *)this + 39);
        if ( Instance < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1692LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            (const char *)(unsigned int)Instance);
        }
      }
      v8 = *v6;
      if ( *v6 )
      {
        v9 = *(__int64 (__fastcall **)(__int64, CallerIdentity *, unsigned __int16 **, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 40LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v16,
          0LL);
        v10 = v9(v8, a2, &v16, 0LL, 0LL, 0LL);
        if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024809 )
        {
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            1703,
            "LookupAndSetAppId: resolverAppId.hr=0x%08x",
            v10);
        }
      }
    }
    if ( v16 )
    {
      v11 = AppCustomizedMenuMap::_SetAppId(this, v16);
      v12 = retaddr;
      if ( v11 >= 0 )
      {
        goto LABEL_21;
      }
      v13 = 1710LL;
    }
    else
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        1715,
        "LookupAndSetAppId: invalid aumid");
      v11 = AppCustomizedMenuMap::_SetAppId(this, L"Global");
      v12 = retaddr;
      if ( v11 >= 0 )
      {
        goto LABEL_21;
      }
      v13 = 1716LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v12,
      v13,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_21;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    1672,
    "LookupAndSetAppId: active window not valid");
LABEL_21:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v16);
  return 0LL;
}
