/*
 * XREFs of ?Initialize@CStartMenuApps@@UEAAJXZ @ 0x18010BE60
 * Callers:
 *     ?_InitializeStartMenuApps@CImmersiveLauncher@@AEAAJXZ @ 0x18011167C (-_InitializeStartMenuApps@CImmersiveLauncher@@AEAAJXZ.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$E?g_drmLauncherApps@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x18010BD20 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$E-g_drmLauncherApps@@3VCDUIResource.c)
 */

__int64 __fastcall CStartMenuApps::Initialize(CStartMenuApps *this)
{
  unsigned int v1; // ebx
  __int64 v3; // r9
  char v4; // al
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 36) )
  {
    v6 = CThreadAffineObjectWithDUIResource<CDUIResourceManager g_drmLauncherApps>::_EnsureInitializedDUI((unsigned int *)this + 6);
    v4 = CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v6,
           L"shell\\twinui\\launcher\\frame\\startmenuapps.cpp",
           (const unsigned __int16 *)0x4C,
           v3);
    v1 = v6;
    if ( v4 )
      *((_BYTE *)this + 36) = 1;
  }
  return v1;
}
