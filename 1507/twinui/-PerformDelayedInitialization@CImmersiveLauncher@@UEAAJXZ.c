/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveLauncher@@UEAAJXZ @ 0x180111D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?_Initialize@CImmersiveLauncher@@AEAAJXZ @ 0x180111410 (-_Initialize@CImmersiveLauncher@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::PerformDelayedInitialization(CImmersiveLauncher *this)
{
  __int64 v2; // r9
  unsigned int v4; // [rsp+40h] [rbp+8h] BYREF

  ++*((_DWORD *)this + 10);
  v4 = CImmersiveLauncher::_Initialize((CImmersiveLauncher *)((char *)this - 72));
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v4,
    L"shell\\twinui\\launcher\\frame\\launcher.cpp",
    (const unsigned __int16 *)0x408,
    v2);
  --*((_DWORD *)this + 10);
  return v4;
}
