/*
 * XREFs of ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1802095D8
 * Callers:
 *     ?GetEASPolicyDeviceLockTimeoutValue@@YAKXZ @ 0x1801EEEC8 (-GetEASPolicyDeviceLockTimeoutValue@@YAKXZ.c)
 *     ?GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z @ 0x1801EEF4C (-GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1802097E4 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1802099B4 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x180209A64 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x180209AA0 (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x180209B74 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall EasEngineGetPolicies(int a1, void *a2, unsigned int a3, unsigned int *a4, struct _tagEASPolicy **a5)
{
  unsigned int v5; // esi
  HKEY v6; // rdi
  struct _tagEASPolicy **v9; // r14
  unsigned int BuiltInProvidersPolicies; // ebx
  unsigned int v11; // eax
  unsigned int v12; // eax
  struct _tagEASPolicy **v14; // [rsp+20h] [rbp-20h]
  unsigned int v15; // [rsp+80h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+48h] BYREF
  struct _tagEASPolicy *v17; // [rsp+98h] [rbp+58h] BYREF

  v5 = 0;
  v6 = 0LL;
  v17 = 0LL;
  v15 = 0;
  hKey = 0LL;
  if ( a4 && (v9 = a5) != 0LL )
  {
    *a4 = 0;
    *v9 = 0LL;
    if ( !g_bInitialized )
    {
      BuiltInProvidersPolicies = -1073283051;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221684245LL,
        L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        330,
        L"Not initialized",
        &pszDefault);
      goto LABEL_17;
    }
    v11 = _LockStore(a1, (void **)&hKey);
    BuiltInProvidersPolicies = v11;
    if ( v11 )
    {
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v11,
        L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        336,
        L"_LockStore",
        &pszDefault);
      v6 = hKey;
    }
    else
    {
      v6 = hKey;
      v12 = _ReadPolicies(hKey, &v15, &v17);
      BuiltInProvidersPolicies = v12;
      if ( v12 )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v12,
          L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
          367,
          L"_ReadPolicies",
          &pszDefault);
        v5 = v15;
      }
      else
      {
        v5 = v15;
        if ( v15
          && ((a3 - 1) & 0xFFFFFFFD) == 0
          && (BuiltInProvidersPolicies = _GetBuiltInProvidersPolicies(a3, v15, v17, a4, v9)) != 0 )
        {
          LODWORD(v14) = 397;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            BuiltInProvidersPolicies,
            L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            v14,
            L"_GetBuiltInProvidersPolicies",
            &pszDefault);
        }
        else
        {
          BuiltInProvidersPolicies = 0;
        }
      }
    }
  }
  else
  {
    BuiltInProvidersPolicies = -1073741811;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      322,
      L"Null Arg(s)",
      &pszDefault);
  }
  if ( v6 )
    RegCloseKey(v6);
LABEL_17:
  _FreePolicies(v5, v17);
  return BuiltInProvidersPolicies;
}
