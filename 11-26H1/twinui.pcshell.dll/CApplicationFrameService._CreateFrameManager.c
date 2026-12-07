/*
 * XREFs of ?_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z
 * Callers:
 *     _lambda_4374eff018dc91e582b31b47abd97ab1_::operator()
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ??1AppFrameHostStartup@CAppManagerTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?StartActivity@AppFrameHostStartup@CAppManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_27283753ed325f6243441eb816a28818___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationFrameService::_CreateFrameManager(unsigned __int64 a1, int a2)
{
  int Instance; // ebx
  CCriticalFailureHandler *v5; // rcx
  CCriticalFailureHandler *v6; // rcx
  CCriticalFailureHandler *v7; // rcx
  char *v8; // rdx
  CCriticalFailureHandler *v9; // rcx
  const char *v11; // [rsp+28h] [rbp-D8h]
  const char *v12; // [rsp+28h] [rbp-D8h]
  const char *v13; // [rsp+28h] [rbp-D8h]
  const char *v14; // [rsp+28h] [rbp-D8h]
  int v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  struct IUnknown *ppv; // [rsp+40h] [rbp-C0h] BYREF
  void *v18; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"AppFrameHostStartup");
  v19[0] = (volatile signed __int32 *)&CAppManagerTelemetry::AppFrameHostStartup::`vftable';
  CAppManagerTelemetry::AppFrameHostStartup::StartActivity((CAppManagerTelemetry::AppFrameHostStartup *)v19);
  CCrashDetector::StopMonitoring((CCrashDetector *)(a1 + 200));
  v16 = 0;
  ppv = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &GUID_b9b05098_3e30_483f_87f7_027ca78da287,
               0LL,
               0x404u,
               &GUID_a914f499_4633_4b26_a93e_707eb5bdc0b6,
               (LPVOID *)&ppv);
  v15[0] = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    1260LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (unsigned __int64)"Failed to connect to the application frame host server",
    v11);
  if ( !a2 )
  {
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v5, v15);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v15[0];
    }
    if ( Instance >= 0 )
    {
      goto LABEL_9;
    }
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v5, v15, L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp", 1261);
      Instance = v15[0];
    }
  }
  if ( Instance < 0 )
  {
    goto LABEL_34;
  }
LABEL_9:
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, int *))ppv->lpVtbl[2].AddRef)(
               ppv,
               (a1 + 48) & ((unsigned __int128)-(__int128)a1 >> 64),
               &v16);
  v15[0] = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    1268LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (unsigned __int64)"Failed to register for application frame events",
    v12);
  if ( !a2 )
  {
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v6, v15);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v15[0];
    }
    if ( Instance >= 0 )
    {
      goto LABEL_17;
    }
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v6, v15, L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp", 1269);
      Instance = v15[0];
    }
  }
  if ( Instance < 0 )
  {
    goto LABEL_34;
  }
LABEL_17:
  Instance = IUnknown_GetServerProcessHandle(ppv, 0x100000u, &v18);
  v15[0] = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    1275LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (unsigned __int64)"Failed to open a handle on the application frame host server for waiting purposes",
    v13);
  if ( a2 )
  {
    goto LABEL_24;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v7, v15);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v15[0];
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v7, v15, L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp", 1276);
      Instance = v15[0];
    }
LABEL_24:
    if ( Instance < 0 )
    {
      goto LABEL_34;
    }
  }
  *(_QWORD *)v15 = a1;
  v8 = (char *)v18;
  v18 = 0LL;
  Instance = CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_27283753ed325f6243441eb816a28818___(
               (char *)(a1 + 200),
               v8,
               v15);
  v15[0] = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    1287LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (unsigned __int64)"Failed to monitor the frame process for crash recovery purposes",
    v14);
  if ( !a2 )
  {
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v9, v15);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v15[0];
    }
    if ( Instance >= 0 )
    {
      goto LABEL_33;
    }
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v9, v15, L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp", 1288);
      Instance = v15[0];
    }
  }
  if ( Instance >= 0 )
  {
LABEL_33:
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 176), &ppv);
    *(_DWORD *)(a1 + 192) = v16;
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    goto LABEL_36;
  }
LABEL_34:
  if ( v16 )
  {
    ((void (__fastcall *)(struct IUnknown *))ppv->lpVtbl[2].Release)(ppv);
  }
LABEL_36:
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v19, Instance);
  CAutoHandle<void *>::~CAutoHandle<void *>(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  CAppManagerTelemetry::AppFrameHostStartup::~AppFrameHostStartup(v19);
  return (unsigned int)Instance;
}
