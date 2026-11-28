/*
 * XREFs of ?EasEngineIsMDMEnforced@@YAJPEAH@Z @ 0x180590C4C
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802E1050 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x180590D84 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_CheckForMDMEnforcement@@YAJPEAXPEAH@Z @ 0x180590F80 (-_CheckForMDMEnforcement@@YAJPEAXPEAH@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x18059107C (-_LockStore@@YAJHPEAPEAX@Z.c)
 */

__int64 __fastcall EasEngineIsMDMEnforced(int *a1)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( a1 )
  {
    *a1 = 0;
    if ( g_bInitialized )
    {
      v2 = _LockStore((int)a1, (void **)&hKey);
      if ( v2 )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v2,
          L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
          291,
          L"_LockStore",
          &pvParam);
      }
      else
      {
        v2 = _CheckForMDMEnforcement(hKey, a1);
        if ( v2 )
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v2,
            L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            294,
            "_CheckForMDMEnforcement",
            &pvParam);
      }
      if ( hKey )
        RegCloseKey(hKey);
    }
    else
    {
      v2 = -1073283051;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221684245LL,
        L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        285,
        L"Not initialized",
        &pvParam);
    }
  }
  else
  {
    v2 = -1073741811;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      277,
      "Null Arg",
      &pvParam);
  }
  return v2;
}
