/*
 * XREFs of ?LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z
 * Callers:
 *     ?LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$OemAppLoaded@AEAPEBG@PenWorkspaceBrokerTelemetry@@SAXAEAPEBG@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIPenWorkspaceLayoutItem@@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetApplicationUserModelIdFromLinkFile@Discover@PenWorkspace@@YAJQEAUHSTRING__@@PEAPEAU3@@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIPenWorkspaceLayoutItem@@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?PrependDefaultApp@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEBGAEAU_FILETIME@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::LoadOEMApps(
        PenWorkspace::Discover::RecentAppsCache *this,
        struct _FILETIME a2,
        int *a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  LPVOID v7; // rbx
  void (__fastcall *v8)(LPVOID, __int64, __int64 *); // rdi
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdi
  int (__fastcall *v12)(__int64, HSTRING *); // rbx
  HSTRING *v13; // rax
  int (__fastcall *v14)(__int64, HSTRING *); // rbx
  HSTRING *v15; // rax
  HSTRING_HEADER *v16; // rax
  HSTRING *v17; // r8
  unsigned __int16 *v18; // rax
  HSTRING v20; // [rsp+30h] [rbp-79h] BYREF
  __int64 v21; // [rsp+38h] [rbp-71h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int16 *StringRawBuffer; // [rsp+48h] [rbp-61h] BYREF
  struct _FILETIME v24; // [rsp+50h] [rbp-59h] BYREF
  HSTRING v25; // [rsp+58h] [rbp-51h] BYREF
  HSTRING string; // [rsp+60h] [rbp-49h] BYREF
  __int64 v27; // [rsp+68h] [rbp-41h] BYREF
  int v28; // [rsp+70h] [rbp-39h] BYREF
  __int64 v29; // [rsp+78h] [rbp-31h] BYREF
  unsigned int v30; // [rsp+80h] [rbp-29h] BYREF
  __int64 v31[2]; // [rsp+88h] [rbp-21h] BYREF
  int v32; // [rsp+98h] [rbp-11h] BYREF
  __int64 v33[2]; // [rsp+A0h] [rbp-9h] BYREF
  HSTRING_HEADER v34; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a3 = 0;
  v20 = (HSTRING)(*(_QWORD *)&a2 + 100000000LL);
  v24 = (struct _FILETIME)(*(_QWORD *)&a2 + 100000000LL);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(
         &GUID_9280e842_f931_4d24_b074_739fb4da43f4,
         0LL,
         1u,
         &GUID_9302a129_7433_42a0_9cb8_5da5964f2756,
         &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v21 = 0LL;
    v7 = ppv;
    v8 = *(void (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v8(v7, 1LL, &v21);
    v9 = v21;
    if ( v21 )
    {
      v27 = v21;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v27);
      v28 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 24LL))(v9, &v28);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          16LL,
          (__int64)"desktop\\internal\\shell\\inc\\private\\objectarrayadapter.h",
          (const char *)(unsigned int)v10);
      }
      details::ObjectArrayAdapterImpl<IPenWorkspaceLayoutItem,Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>>::Iterator::Iterator(
        (__int64)&v30,
        (__int64)&v27,
        0);
      details::ObjectArrayAdapterImpl<IPenWorkspaceLayoutItem,Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>>::Iterator::Iterator(
        (__int64)&v32,
        (__int64)&v27,
        v28);
      while ( v30 != v32 || v31[1] != v33[1] )
      {
        v11 = v31[0];
        v29 = v31[0];
        Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>::InternalAddRef(&v29);
        string = 0LL;
        v25 = 0LL;
        v12 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 24LL);
        v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
        if ( v12(v11, v13) < 0 )
        {
          v14 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 32LL);
          v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&v25);
          if ( v14(v11, v15) >= 0 && v25 )
          {
            StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v25, 0LL);
            v20 = 0LL;
            WindowsDeleteString(0LL);
            v20 = 0LL;
            v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)&StringRawBuffer);
            if ( (int)PenWorkspace::Discover::GetApplicationUserModelIdFromLinkFile(
                        (CallerIdentity *)v16[1].Reserved.Reserved1,
                        &v20,
                        v17) >= 0 )
            {
              v18 = (unsigned __int16 *)WindowsGetStringRawBuffer(v20, 0LL);
              if ( (int)PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp(this, v18, (RTL_SRWLOCK **)&v24) >= 0 )
              {
                PenWorkspaceBrokerTelemetry::OemAppLoaded<unsigned short const * &>((const unsigned __int16 **)&StringRawBuffer);
                ++*a3;
              }
            }
            WindowsDeleteString(v20);
            v20 = 0LL;
          }
        }
        else
        {
          StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
          if ( (int)PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp(
                      this,
                      StringRawBuffer,
                      (RTL_SRWLOCK **)&v24) >= 0 )
          {
            PenWorkspaceBrokerTelemetry::OemAppLoaded<unsigned short const * &>((const unsigned __int16 **)&StringRawBuffer);
            ++*a3;
          }
        }
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&v25);
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>(&string);
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v29);
        ++v30;
        details::ObjectArrayAdapterImpl<IPenWorkspaceLayoutItem,Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>>::Iterator::GetCurrentObject(&v30);
      }
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(v33);
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      681LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
  return v6;
}
