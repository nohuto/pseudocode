/*
 * XREFs of ?DbgPrintfW@@YAXKPEBGZZ @ 0x1802099B4
 * Callers:
 *     ?EasEngineUninitialize@@YAJXZ @ 0x180209500 (-EasEngineUninitialize@@YAJXZ.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1802095D8 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1802097E4 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x180209AA0 (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x180209B74 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x180209F60 (-_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z.c)
 *     ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z @ 0x18020A000 (-_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180025A18 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 */

void DbgPrintfW(unsigned int a1, size_t *a2, ...)
{
  unsigned __int16 v4; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v5[1022]; // [rsp+22h] [rbp-426h] BYREF
  va_list va; // [rsp+460h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( g_pFnLog )
  {
    v4 = 0;
    memset_0(v5, 0, sizeof(v5));
    if ( (int)StringCchVPrintfW(&v4, 0x200uLL, a2, va) >= 0 )
    {
      if ( g_pFnLog )
        g_pFnLog(a1, &v4);
    }
  }
}
