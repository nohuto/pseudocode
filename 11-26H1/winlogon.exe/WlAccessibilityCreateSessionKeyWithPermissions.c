/*
 * XREFs of ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z
 * Callers:
 *     ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z
 *     WPP_SF_d
 */

__int64 __fastcall WlAccessibilityCreateSessionKeyWithPermissions(struct _WLSM_GLOBAL_CONTEXT *a1, HKEY *a2)
{
  __int64 v3; // rdx
  unsigned int v5; // ebx
  char IsEnabled; // al
  __int64 v7; // rbx
  int v8; // eax
  HKEY hKey; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)a1 + 2);
  hKey = 0LL;
  v5 = WlAccessibilitypCreateSATKey(1, *(_DWORD *)(v3 + 88), 0xF003Fu, &hKey);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x37u,
        (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids,
        v5);
    }
  }
  else if ( *((_QWORD *)a1 + 4)
         && ((IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_295645497>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_295645497>::GetImpl'::`2'::impl),
              v7 = *((_QWORD *)a1 + 4),
              !IsEnabled)
           ? (v8 = WlAccessibilitypAclKeyForUser(hKey, *(void **)(v7 + 160)))
           : (wil::details::FeatureImpl<__WilFeatureTraits_Feature_295645497>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_295645497>::GetImpl'::`2'::impl),
              v8 = WlAccessibilitypAclKeyForUser(hKey, *(void **)(*((_QWORD *)a1 + 4) + 160LL), *(PSID *)(v7 + 168))),
             (v5 = v8) != 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids,
        v8);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
    {
      RegCloseKey(hKey);
    }
  }
  else
  {
    *a2 = hKey;
  }
  return v5;
}
