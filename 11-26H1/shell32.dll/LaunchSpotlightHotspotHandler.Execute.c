/*
 * XREFs of ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 *     ?StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_715ed22b9b510a2264f503cf468573e2_::__lambda_715ed22b9b510a2264f503cf468573e2_
 *     _lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2__0
 *     memset_0
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2_____lambda_715ed22b9b510a2264f503cf468573e2___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LaunchSpotlightHotspotHandler::Execute(LaunchSpotlightHotspotHandler *this)
{
  const unsigned __int16 **v2; // rdi
  __int64 v3; // rdx
  unsigned int LastError; // ebx
  int v6; // eax
  int v7; // edi
  int v8; // eax
  int v9; // eax
  volatile int *v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  char v13; // r10
  __int64 *v14; // rax
  __int64 *v15; // rax
  volatile int *v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rcx
  DWORD CurrentThreadId; // eax
  volatile int *v20; // rdx
  volatile int *v21; // rdx
  const char *v22; // r9
  int v23; // eax
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  void *v25[3]; // [rsp+48h] [rbp-B8h] BYREF
  char v26; // [rsp+60h] [rbp-A0h]
  void *v27[3]; // [rsp+68h] [rbp-98h] BYREF
  char v28; // [rsp+80h] [rbp-80h]
  void *v29[3]; // [rsp+88h] [rbp-78h] BYREF
  char v30; // [rsp+A0h] [rbp-60h]
  HWND phwnd; // [rsp+A8h] [rbp-58h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v33[42]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  DesktopWallpaperTelemetry::TraceLoggingInfo("LaunchSpotlightHotspotHandler::Execute");
  v2 = (const unsigned __int16 **)((char *)this + 168);
  if ( !*((_BYTE *)this + 248) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v33,
      (__int64)"LaunchSpotlightHotspotActivity");
    v33[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::`vftable';
    DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::StartActivity(
      (DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *)v33,
      *v2);
    if ( *((_QWORD *)this + 18) )
    {
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.cbSize = 112;
      phwnd = 0LL;
      GetWindowFromSite(*((IUnknown **)this + 5), &phwnd);
      pExecInfo.hwnd = phwnd;
      pExecInfo.nShow = 1;
      pExecInfo.fMask = 256;
      pExecInfo.lpVerb = L"open";
      pExecInfo.lpFile = (LPCWSTR)*((_QWORD *)this + 18);
      if ( (*((_BYTE *)this + 56) & 8) != 0 )
      {
        pExecInfo.hIcon = MonitorFromPoint(*(POINT *)((char *)this + 64), 0);
        pExecInfo.fMask |= 0x200000u;
      }
      if ( ShellExecuteExW(&pExecInfo) )
      {
        v23 = SpotlightHotspotHandler_Action(*((const unsigned __int16 **)this + 27));
        if ( v23 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            130LL,
            (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
            (const char *)(unsigned int)v23);
        }
        wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v33,
          0);
        DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::~LaunchSpotlightHotspotActivity(v33);
        return 0LL;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x7F,
                    (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
                    v22);
    }
    else
    {
      LastError = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        110LL,
        (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
        (const char *)0x80070490LL);
    }
    DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::~LaunchSpotlightHotspotActivity(v33);
    return LastError;
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("LaunchSpotlightHotspotHandler::Execute Cloud ...");
  if ( !*v2 )
  {
    v3 = 56LL;
LABEL_4:
    LastError = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)0x80070490LL);
    return LastError;
  }
  if ( !*((_QWORD *)this + 24) )
  {
    v3 = 57LL;
    goto LABEL_4;
  }
  memset(v29, 0, sizeof(v29));
  v30 = 0;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v29,
         (__int64)this + 168);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      62LL,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)(unsigned int)v6);
LABEL_26:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v29);
    return (unsigned int)v7;
  }
  memset(v25, 0, sizeof(v25));
  v26 = 0;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v25,
         (__int64)this + 192);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      64LL,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)(unsigned int)v8);
LABEL_25:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
    goto LABEL_26;
  }
  memset(v27, 0, sizeof(v27));
  v28 = 0;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v27,
         (__int64)this + 216);
  v7 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 66LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
      (const char *)v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v27);
    goto LABEL_25;
  }
  LODWORD(v24) = *((_DWORD *)this + 61);
  v13 = *((_BYTE *)this + 249);
  phwnd = (HWND)((char *)this - 8);
  if ( this != (LaunchSpotlightHotspotHandler *)8 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((LaunchSpotlightHotspotHandler *)((char *)this + 140), v10);
  }
  v14 = (__int64 *)lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2__0(
                     (__int64)&pExecInfo,
                     (__int64 *)v29,
                     (__int64 *)v25,
                     (__int64 *)v27,
                     &v24,
                     v13,
                     &phwnd);
  v15 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2_____lambda_715ed22b9b510a2264f503cf468573e2___(
          &v24,
          v14);
  v17 = *v15;
  *v15 = 0LL;
  v18 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
      v18,
      v16);
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v17, 0LL);
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  lambda_715ed22b9b510a2264f503cf468573e2_::__lambda_715ed22b9b510a2264f503cf468573e2_(&pExecInfo, v20);
  if ( phwnd )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase,IExplorerCommandState>::Release(
      (__int64)phwnd,
      v21);
  }
  if ( v7 < 0 )
  {
    v11 = (unsigned int)v7;
    v12 = 103LL;
    goto LABEL_24;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v29);
  return 0LL;
}
