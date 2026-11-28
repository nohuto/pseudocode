/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1800173F8 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 *     ?ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18002DB10 (-ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIV.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x180050D50 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180051B44 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18007470C (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x1802774A0 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?GetTDLPropertyStore@OneCoreAppsFolder@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x180282D3C (-GetTDLPropertyStore@OneCoreAppsFolder@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1804215BC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x18045CF10 (-_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z.c)
 *     s_CreateAppShortcutShellItem @ 0x1804E583C (s_CreateAppShortcutShellItem.c)
 *     ?GetPathForSecondaryTile@@YAJPEBGPEAPEAG@Z @ 0x1804E89A0 (-GetPathForSecondaryTile@@YAJPEBGPEAPEAG@Z.c)
 *     _lambda_6b3b00fe5805338099d5f550fbc0f256_::operator() @ 0x18050D920 (_lambda_6b3b00fe5805338099d5f550fbc0f256_--operator().c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x18051059C (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 *     ?_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z @ 0x180511644 (-_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x180512DCC (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18052DA0C (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x18053B6EC (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180549798 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x18055257C (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x180051290 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800517A0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(const unsigned __int16 *a1, LPVOID *a2, unsigned __int16 **a3)
{
  int v5; // eax
  __int64 v6; // rdx
  void *v7; // rcx
  unsigned __int64 v8; // rbp
  int v9; // ebx
  unsigned __int64 v10; // r14
  __int64 v12; // r9
  unsigned __int16 **v13; // [rsp+20h] [rbp-178h]
  unsigned __int64 *v14; // [rsp+28h] [rbp-170h]
  unsigned int v15; // [rsp+30h] [rbp-168h]
  unsigned __int16 v16[72]; // [rsp+40h] [rbp-158h] BYREF
  unsigned __int16 v17[72]; // [rsp+D0h] [rbp-C8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v5 = ParseAppUserModelId(a1, v16, (unsigned __int64)a3, v17, 0x41uLL);
  v8 = -1LL;
  v9 = v5;
  if ( a2 && v5 >= 0 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v16[v12] );
    v14 = (unsigned __int64 *)a2;
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v16);
  }
  if ( a3 && v9 >= 0 )
  {
    do
      ++v8;
    while ( v17[v8] );
    v10 = v8 + 1;
    *a3 = 0LL;
    if ( v8 + 1 < v8 )
    {
      v9 = -2147024362;
    }
    else
    {
      *a3 = 0LL;
      if ( is_mul_ok(v10, 2uLL) )
      {
        v9 = CTCoAllocPolicy::Alloc(v7, (v10 * (unsigned __int128)2uLL) >> 64, 2 * v10, (void **)a3);
        if ( v9 >= 0 )
          StringCchCopyNExW(*a3, v8 + 1, v17, v8, v13, v14, v15);
      }
      else
      {
        v9 = -2147024362;
      }
      if ( v9 >= 0 )
        return (unsigned int)v9;
    }
    if ( a2 )
    {
      CoTaskMemFree(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v9;
}
