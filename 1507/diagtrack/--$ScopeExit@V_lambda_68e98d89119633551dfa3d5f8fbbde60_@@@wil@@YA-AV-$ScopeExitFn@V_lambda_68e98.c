/*
 * XREFs of ??$ScopeExit@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@details@0@$$QEAV_lambda_68e98d89119633551dfa3d5f8fbbde60_@@@Z @ 0x180018E24
 * Callers:
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013950 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180014064 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x1800144E4 (-SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 *     ?GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180014784 (-GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_68e98d89119633551dfa3d5f8fbbde60_>(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int128 v4; // xmm1

  v2 = *a2;
  *(_BYTE *)(a1 + 32) = 1;
  result = a1;
  v4 = a2[1];
  *(_OWORD *)a1 = v2;
  *(_OWORD *)(a1 + 16) = v4;
  return result;
}
