/*
 * XREFs of ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A07F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800C388C (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803775EC (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::SubscribeToServices(CProjectionManager *this, struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v2; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  CCriticalFailureHandler *v6; // rcx
  int v7; // ebx
  IServiceProvider_vtbl *v8; // rax
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v10)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v11)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v12; // rcx
  unsigned __int64 *v14; // [rsp+28h] [rbp-8h]
  int v15; // [rsp+78h] [rbp+48h] BYREF
  __int64 v16; // [rsp+80h] [rbp+50h] BYREF
  CCriticalFailureHandler *v17; // [rsp+88h] [rbp+58h] BYREF

  v2 = a2->__vftable;
  v16 = 0LL;
  QueryService = v2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v16);
  v15 = v7;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v6, &v15);
    v7 = v15;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( v7 >= 0 )
    goto LABEL_8;
  if ( v7 != -2147024882 && v7 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v6,
      &v15,
      L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      0x103u,
      0LL,
      v14);
    v7 = v15;
  }
  if ( v7 >= 0 )
  {
LABEL_8:
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v16 + 24LL))(
           v16,
           ((unsigned __int64)this + 72) & -(__int64)(this != (CProjectionManager *)72),
           (char *)this + 192);
    v15 = v7;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v6, &v15);
    v7 = v15;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( v7 >= 0 )
    goto LABEL_16;
  if ( v7 != -2147024882 && v7 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v6,
      &v15,
      L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      0x109u,
      0LL,
      v14);
    v7 = v15;
  }
  if ( v7 >= 0 )
  {
LABEL_16:
    v8 = a2->__vftable;
    v17 = 0LL;
    v9 = v8->QueryService;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    v15 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CCriticalFailureHandler **))v9)(
            a2,
            &IID_IImmersiveApplicationNotificationService,
            &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
            &v17);
    v7 = v15;
    if ( v15 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(CCriticalFailureHandler *, unsigned __int64, char *))(*(_QWORD *)v17 + 24LL))(
             v17,
             ((unsigned __int64)this + 88) & -(__int64)(this != (CProjectionManager *)72),
             (char *)this + 196);
      v15 = v7;
    }
    v6 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(CCriticalFailureHandler *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v6, &v15);
    v7 = v15;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( v7 >= 0 )
    goto LABEL_27;
  if ( v7 != -2147024882 && v7 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v6,
      &v15,
      L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      0x114u,
      0LL,
      v14);
    v7 = v15;
  }
  if ( v7 >= 0 )
  {
LABEL_27:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 25);
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v16)(
           v16,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (char *)this + 200);
    v15 = v7;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v6, &v15);
    v7 = v15;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( v7 >= 0 )
    goto LABEL_35;
  if ( v7 != -2147024882 && v7 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v6,
      &v15,
      L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      0x119u,
      0LL,
      v14);
    v7 = v15;
  }
  if ( v7 >= 0 )
  {
LABEL_35:
    v10 = a2->QueryService;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 26);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v10)(
           a2,
           &IID_IAppViewManager,
           &GUID_0aae586b_12be_4521_9e84_624c4833ff79,
           (char *)this + 208);
    v15 = v7;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v6, &v15);
    v7 = v15;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( v7 >= 0 )
    goto LABEL_43;
  if ( v7 != -2147024882 && v7 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v6,
      &v15,
      L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      0x11Eu,
      0LL,
      v14);
    v7 = v15;
  }
  if ( v7 >= 0 )
  {
LABEL_43:
    v11 = a2->QueryService;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 27);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v11)(
           a2,
           &SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           (char *)this + 216);
  }
  v12 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v7;
}
