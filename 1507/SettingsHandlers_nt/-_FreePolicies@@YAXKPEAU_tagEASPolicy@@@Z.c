/*
 * XREFs of ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x180209A64
 * Callers:
 *     ?GetEASPolicyDeviceLockTimeoutValue@@YAKXZ @ 0x1801EEEC8 (-GetEASPolicyDeviceLockTimeoutValue@@YAKXZ.c)
 *     ?GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z @ 0x1801EEF4C (-GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1802095D8 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1802097E4 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x180209B74 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180209FD4 (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

void __fastcall _FreePolicies(int a1, struct _tagEASPolicy *a2)
{
  struct _tagEASPolicy *v2; // r8
  struct tagPROPVARIANT *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9

  v2 = a2;
  if ( a2 )
  {
    if ( a1 )
    {
      v3 = (struct tagPROPVARIANT *)((char *)a2 + 8);
      do
      {
        _myVariantClear(v3);
        v3 = (struct tagPROPVARIANT *)(v4 + 32);
      }
      while ( v5 != 1 );
    }
    LocalFree(v2);
  }
}
