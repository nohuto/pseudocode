/*
 * XREFs of ?IsApplicationTransitionAnimationEnabled@@YA_NXZ @ 0x1801D9D9C
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801D98C0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 *     ?EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ @ 0x1801D9BC0 (-EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ.c)
 *     ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DA1E0 (-PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiv.c)
 * Callees:
 *     <none>
 */

char IsApplicationTransitionAnimationEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_180731088;
  v1 = 1;
  if ( dword_180731088 )
  {
LABEL_7:
    if ( v0 == 1 )
      return v1;
    return 0;
  }
  v4 = 0;
  v3 = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FlightedFeatures",
         L"ApplicationTransitionAnimation",
         0x10010u,
         &v4,
         &v5,
         &v3) )
  {
    v0 = 1;
    dword_180731088 = 1;
    goto LABEL_7;
  }
  if ( v5 != 1 )
  {
    dword_180731088 = 2;
    return 0;
  }
  dword_180731088 = 1;
  return v1;
}
