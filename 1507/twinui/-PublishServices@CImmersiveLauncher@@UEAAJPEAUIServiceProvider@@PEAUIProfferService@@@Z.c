/*
 * XREFs of ?PublishServices@CImmersiveLauncher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180111B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?CreateInstance@CImmersiveLauncherWrapper@@SAJPEAUIImmersiveLauncher@@AEBU_GUID@@PEAPEAX@Z @ 0x180127FA0 (-CreateInstance@CImmersiveLauncherWrapper@@SAJPEAUIImmersiveLauncher@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::PublishServices(
        CImmersiveLauncher *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  char *v3; // r14
  char *v4; // rbp
  struct IImmersiveLauncher *v5; // rdi
  void **v8; // rbx
  const struct _GUID *v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r9
  char *v12; // r15
  __int64 v13; // r9
  char *v14; // r15
  __int64 v15; // r9
  __int64 v16; // r9
  unsigned int Instance; // [rsp+60h] [rbp+8h] BYREF

  ++*((_DWORD *)this + 10);
  v3 = (char *)this - 72;
  v4 = 0LL;
  v5 = (CImmersiveLauncher *)((char *)this - 56);
  if ( this == (CImmersiveLauncher *)72 )
    v5 = 0LL;
  v8 = (void **)((char *)this + 184);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
  Instance = CImmersiveLauncherWrapper::CreateInstance(v5, v9, v8);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Instance,
         L"shell\\twinui\\launcher\\frame\\launcher.cpp",
         (const unsigned __int16 *)0x3BC,
         v10) )
  {
    v12 = (char *)this - 24;
    if ( !v3 )
      v12 = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IProfferService *, SID *, char *, char *))a3->lpVtbl->ProfferService)(
                 a3,
                 &SID_ImmersiveLauncher,
                 v12,
                 (char *)this + 136);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Instance,
         L"shell\\twinui\\launcher\\frame\\launcher.cpp",
         (const unsigned __int16 *)0x3C1,
         v11) )
  {
    v14 = (char *)this - 24;
    if ( !v3 )
      v14 = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IProfferService *, SID *, char *, char *))a3->lpVtbl->ProfferService)(
                 a3,
                 &SID_SImmersiveLauncherGrid,
                 v14,
                 (char *)this + 152);
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&Instance,
      L"shell\\twinui\\launcher\\frame\\launcher.cpp",
      (const unsigned __int16 *)0x3C4,
      v15);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Instance,
         L"shell\\twinui\\launcher\\frame\\launcher.cpp",
         (const unsigned __int16 *)0x3C6,
         v13) )
  {
    if ( v3 )
      v4 = (char *)this - 24;
    Instance = ((__int64 (__fastcall *)(struct IProfferService *, SID *, char *, char *))a3->lpVtbl->ProfferService)(
                 a3,
                 &SID_ImmersiveLauncherStartMenu,
                 v4,
                 (char *)this + 232);
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&Instance,
      L"shell\\twinui\\launcher\\frame\\launcher.cpp",
      (const unsigned __int16 *)0x3C9,
      v16);
  }
  --*((_DWORD *)this + 10);
  return Instance;
}
