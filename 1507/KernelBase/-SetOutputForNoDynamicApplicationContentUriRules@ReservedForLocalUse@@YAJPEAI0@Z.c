/*
 * XREFs of ?SetOutputForNoDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAI0@Z @ 0x180006444
 * Callers:
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800063CC (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::SetOutputForNoDynamicApplicationContentUriRules(
        ReservedForLocalUse *this,
        unsigned int *a2,
        unsigned int *a3)
{
  *(_DWORD *)this = 0;
  if ( a2 )
    *a2 = 0;
  return 0LL;
}
