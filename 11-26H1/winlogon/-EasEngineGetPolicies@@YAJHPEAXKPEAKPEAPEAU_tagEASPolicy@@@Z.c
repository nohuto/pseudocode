/*
 * XREFs of ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000EEF0
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x14000D514 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14000D810 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14000DC20 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000E300 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000F504 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1400A4108 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 */

__int64 __fastcall EasEngineGetPolicies(int a1, void *a2, unsigned int a3, unsigned int *a4, struct _tagEASPolicy **a5)
{
  unsigned int v8; // edi
  char *v9; // rsi
  struct _tagEASPolicy **v10; // r14
  unsigned int BuiltInProvidersPolicies; // ebx
  bool v12; // zf
  HKEY v13; // rbp
  unsigned int i; // eax
  __int64 v16; // r8
  struct _tagEASPolicy *v17; // rax
  unsigned __int16 v18; // cx
  PHKEY phkResult; // [rsp+20h] [rbp-68h]
  PHKEY phkResulta; // [rsp+20h] [rbp-68h]
  PHKEY phkResultb; // [rsp+20h] [rbp-68h]
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v25; // [rsp+A8h] [rbp+20h] BYREF

  v25 = 0;
  v8 = 0;
  hMem = 0LL;
  v9 = 0LL;
  if ( !a4 || (v10 = a5) == 0LL )
  {
    BuiltInProvidersPolicies = -1073741811;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      323,
      L"Null Arg(s)",
      &pPassword);
    goto LABEL_15;
  }
  v12 = g_bInitialized == 0;
  *a4 = 0;
  *v10 = 0LL;
  if ( v12 )
  {
    BuiltInProvidersPolicies = -1073283051;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221684245LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      331,
      L"Not initialized",
      &pPassword);
    goto LABEL_15;
  }
  hKey = 0LL;
  BuiltInProvidersPolicies = RegOpenKeyExW(
                               HKEY_LOCAL_MACHINE,
                               L"SYSTEM\\CurrentControlSet\\Control\\EAS\\Policies",
                               0,
                               0x20019u,
                               &hKey);
  if ( BuiltInProvidersPolicies - 2 <= 1 )
  {
    BuiltInProvidersPolicies = 0;
LABEL_6:
    v12 = BuiltInProvidersPolicies == 0;
    goto LABEL_7;
  }
  v12 = BuiltInProvidersPolicies == 0;
  if ( (int)BuiltInProvidersPolicies > 0 )
  {
    BuiltInProvidersPolicies = (unsigned __int16)BuiltInProvidersPolicies | 0xC0070000;
    goto LABEL_6;
  }
LABEL_7:
  if ( v12 )
  {
    v13 = hKey;
    hKey = 0LL;
    if ( !a1 && !a2 )
    {
      BuiltInProvidersPolicies = -1073741584;
      LODWORD(phkResult) = 344;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221225712LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        phkResult,
        L"pSID is NULL",
        &pPassword);
      goto LABEL_13;
    }
    BuiltInProvidersPolicies = _ReadPolicies(v13, &v25, (struct _tagEASPolicy **)&hMem);
    if ( BuiltInProvidersPolicies )
    {
      LODWORD(phkResult) = 368;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        BuiltInProvidersPolicies,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        phkResult,
        L"_ReadPolicies",
        &pPassword);
      v8 = v25;
      v9 = (char *)hMem;
    }
    else
    {
      v8 = v25;
      if ( !v25 )
      {
        v9 = (char *)hMem;
LABEL_12:
        BuiltInProvidersPolicies = 0;
        goto LABEL_13;
      }
      if ( !a3 )
      {
        v17 = (struct _tagEASPolicy *)hMem;
        *a4 = v25;
        v8 = 0;
        *v10 = v17;
        goto LABEL_12;
      }
      v9 = (char *)hMem;
      if ( ((a3 - 1) & 0xFFFFFFFC) != 0 )
        goto LABEL_12;
      if ( a3 == 2 )
        goto LABEL_12;
      BuiltInProvidersPolicies = _GetBuiltInProvidersPolicies(a3, v25, (struct _tagEASPolicy *)hMem, a4, v10);
      if ( !BuiltInProvidersPolicies )
        goto LABEL_12;
      LODWORD(phkResultb) = 398;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        BuiltInProvidersPolicies,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        phkResultb,
        L"_GetBuiltInProvidersPolicies",
        &pPassword);
    }
LABEL_13:
    if ( v13 )
      RegCloseKey(v13);
    goto LABEL_15;
  }
  LODWORD(phkResult) = 42;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    BuiltInProvidersPolicies,
    L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
    phkResult,
    L"RegOpenKeyEx",
    &pPassword);
  if ( hKey )
    RegCloseKey(hKey);
  LODWORD(phkResulta) = 337;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    BuiltInProvidersPolicies,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
    phkResulta,
    L"_LockStore",
    &pPassword);
LABEL_15:
  if ( v9 )
  {
    for ( i = 0; i < v8; ++i )
    {
      v16 = 32LL * i;
      if ( &v9[v16 + 8] )
      {
        v18 = *(_WORD *)&v9[v16 + 8];
        if ( v18 >= 2u && (v18 == 11 || v18 == 19) )
          *(_WORD *)&v9[v16 + 8] = 0;
      }
    }
    LocalFree(v9);
  }
  return BuiltInProvidersPolicies;
}
