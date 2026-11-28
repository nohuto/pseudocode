/*
 * XREFs of ?IsLauncherVisible@PerSessionState@@YA_N_N@Z @ 0x1800F34AC
 * Callers:
 *     ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ @ 0x1800B3DB0 (-HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ.c)
 *     ?_OnFirstHShellTaskMan@CImmersiveLauncher@@AEAAXXZ @ 0x180111028 (-_OnFirstHShellTaskMan@CImmersiveLauncher@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall PerSessionState::IsLauncherVisible(PerSessionState *this)
{
  char v1; // bl
  NTSTATUS v2; // eax
  char v3; // dl
  char CallbackContext; // [rsp+48h] [rbp+10h] BYREF
  ULONG ChangeStamp; // [rsp+50h] [rbp+18h] BYREF

  v1 = (char)this;
  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_IMSN_LAUNCHERVISIBILITY,
         PerSessionState::_LauncherVisibilityWnfCallback,
         &CallbackContext,
         0LL);
  v3 = CallbackContext;
  if ( v2 < 0 )
    return v1;
  return v3;
}
