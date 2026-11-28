/*
 * XREFs of ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x18008BE00
 * Callers:
 *     PropVariantToPropVariantDSA @ 0x18008BD8C (PropVariantToPropVariantDSA.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x180420BA8 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180421BD0 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 *     ?AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z @ 0x18051C360 (-AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<GROUP_ITEM_ENTRY>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(24, a2);
  *a1 = v3;
  return v3 != 0LL;
}
