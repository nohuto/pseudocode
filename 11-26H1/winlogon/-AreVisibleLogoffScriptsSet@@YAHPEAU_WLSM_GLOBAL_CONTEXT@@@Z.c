/*
 * XREFs of ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140048778
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050340 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002C670 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 */

__int64 __fastcall AreVisibleLogoffScriptsSet(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  int v1; // esi
  unsigned int v2; // edi
  HKEY *v4; // rcx
  BOOL v5; // ebx
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 1;
  hKey = 0LL;
  v4 = (HKEY *)*((_QWORD *)a1 + 4);
  v7 = 0;
  v5 = 1;
  if ( !(unsigned int)CUser::RegQueryDWORD(
                        v4,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                        (const WCHAR *)L"HideLogoffScripts",
                        1u,
                        (BYTE *)&v7) )
    v5 = v7 != 0;
  if ( !(unsigned int)CUser::RegQueryDWORD(
                        *((HKEY **)a1 + 4),
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                        (const WCHAR *)L"HideLogoffScripts",
                        1u,
                        (BYTE *)&v7) )
    v5 = v7 != 0;
  if ( !RegOpenKeyExW(
          *(HKEY *)(*((_QWORD *)a1 + 4) + 232LL),
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Group Policy\\Scripts\\Logoff",
          0,
          0x20019u,
          &hKey) )
  {
    v1 = 1;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
      RegCloseKey(hKey);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
    RegCloseKey(hKey);
  if ( !v1 || v5 )
    return 0;
  return v2;
}
