/*
 * XREFs of ?DbgPrintfW@@YAXKPEBGZZ
 * Callers:
 *     ?_CheckForControlledUsers@@YAJPEAXPEAH@Z
 *     ?_CheckForMDMEnforcement@@YAJPEAXPEAH@Z
 *     ?_LockStore@@YAJHPEAPEAX@Z
 *     ?_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 *     EasEngineIsEASInstalled
 *     EasEngineUninitialize
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void DbgPrintfW(unsigned int a1, const unsigned __int16 *a2, ...)
{
  unsigned __int16 v4[512]; // [rsp+30h] [rbp-428h] BYREF
  va_list va; // [rsp+470h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( g_pFnLog )
  {
    memset_0(v4, 0, sizeof(v4));
    if ( (int)StringCchVPrintfW(v4, 0x200uLL, a2, va) >= 0 )
    {
      if ( g_pFnLog )
      {
        g_pFnLog(a1, v4);
      }
    }
  }
}
