/*
 * XREFs of ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x18058E820
 * Callers:
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x18058E124 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _myVariantClear(struct tagPROPVARIANT *a1)
{
  __int64 result; // rax

  if ( !a1 || a1->vt < 2u )
    return 0LL;
  if ( a1->vt != 11 && a1->vt != 19 )
    return 3221225659LL;
  result = 0LL;
  a1->vt = 0;
  return result;
}
