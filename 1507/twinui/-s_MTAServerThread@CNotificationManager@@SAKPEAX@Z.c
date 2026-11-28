/*
 * XREFs of ?s_MTAServerThread@CNotificationManager@@SAKPEAX@Z @ 0x1800BF440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VDesktopNotificationFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F10C (-InternalRelease@-$ComPtr@VDesktopNotificationFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$SimpleClassFactory@VNotificationActivator@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006231C (-InternalRelease@-$ComPtr@V-$SimpleClassFactory@VNotificationActivator@@$0A@@WRL@Microsoft@@@WRL.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VNotificationActivator@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VNotificationActivator@@$0A@@12@@Z @ 0x1800BFA10 (--$MakeAndInitialize@V-$SimpleClassFactory@VNotificationActivator@@$0A@@WRL@Microsoft@@V123@@Det.c)
 *     ??$MakeAndInitialize@VDesktopNotificationFilter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopNotificationFilter@@@Z @ 0x1800BFAB8 (--$MakeAndInitialize@VDesktopNotificationFilter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopNot.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?Shutdown@DesktopNotificationFilter@@QEAAJXZ @ 0x18059D46C (-Shutdown@DesktopNotificationFilter@@QEAAJXZ.c)
 */

__int64 __fastcall CNotificationManager::s_MTAServerThread(HANDLE *a1)
{
  unsigned int v2; // r9d
  volatile int *v3; // rdx
  int v4; // edi
  unsigned int v5; // r9d
  HRESULT v6; // eax
  int v7; // eax
  __int64 v9; // rdx
  int v10; // eax
  LPVOID *ppv; // [rsp+20h] [rbp-10h]
  LPVOID *ppva; // [rsp+20h] [rbp-10h]
  unsigned __int64 *v13; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v14; // [rsp+28h] [rbp-8h]
  unsigned __int64 *savedregs; // [rsp+30h] [rbp+0h]
  unsigned __int64 *savedregsa; // [rsp+30h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HRESULT Instance; // [rsp+50h] [rbp+20h] BYREF
  DWORD dwRegister; // [rsp+58h] [rbp+28h] BYREF
  LPUNKNOWN pUnk; // [rsp+60h] [rbp+30h] BYREF

  dwRegister = 0;
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &CLSID_CWindowsPushNotificationPlatformCF,
               0LL,
               1u,
               &GUID_00000001_0000_0000_c000_000000000046,
               (LPVOID *)&pUnk);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&Instance,
    L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const unsigned __int16 *)0x2E,
    v2,
    (struct CCriticalFailureHandler *)ppv,
    v13,
    savedregs);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    Instance = CoRegisterClassObject(&CLSID_CWindowsPushNotificationPlatform, pUnk, 4u, 1u, &dwRegister);
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&Instance,
      L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const unsigned __int16 *)0x37,
      v5,
      (struct CCriticalFailureHandler *)ppva,
      v14,
      savedregsa);
    v4 = Instance;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<NotificationActivator,0>>::InternalRelease(
    (_BYTE **)&g_activatorFactory,
    v3);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<NotificationActivator,0>,Microsoft::WRL::SimpleClassFactory<NotificationActivator,0>>(&g_activatorFactory);
  if ( v6 < 0 )
  {
    v9 = 19LL;
  }
  else
  {
    v6 = CoRegisterClassObject(
           &GUID_1d0317ea_78d8_4864_a81e_d5967db2220d,
           g_activatorFactory,
           1u,
           1u,
           &g_activatorFactoryRegisterCookie);
    if ( v6 >= 0 )
      goto LABEL_5;
    v9 = 26LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\notifications\\explorerhandlers\\lib\\lifetimecontrol.cpp",
    (const char *)(unsigned int)v6);
LABEL_5:
  SetupNotificationControllerComServer();
  Microsoft::WRL::ComPtr<DesktopNotificationFilter>::InternalRelease(&g_desktopNotificationFilter);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<DesktopNotificationFilter,DesktopNotificationFilter>(&g_desktopNotificationFilter);
  if ( v7 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xC,
      (__int64)"shell\\twinui\\notifications\\desktopfilter\\lib\\lifetimecontrol.cpp",
      (const char *)(unsigned int)v7);
  SetEvent(a1[15]);
  if ( v4 >= 0 )
  {
    WaitForSingleObject(a1[16], 0xFFFFFFFF);
    if ( g_desktopNotificationFilter )
    {
      v10 = DesktopNotificationFilter::Shutdown(g_desktopNotificationFilter);
      if ( v10 >= 0 )
        Microsoft::WRL::ComPtr<DesktopNotificationFilter>::InternalRelease(&g_desktopNotificationFilter);
      else
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x15,
          (__int64)"shell\\twinui\\notifications\\desktopfilter\\lib\\lifetimecontrol.cpp",
          (const char *)(unsigned int)v10);
    }
    ShutdownNotificationControllerComServer();
    CoRevokeClassObject(g_activatorFactoryRegisterCookie);
    g_activatorFactoryRegisterCookie = 0;
    CoRevokeClassObject(dwRegister);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pUnk);
  return 0LL;
}
