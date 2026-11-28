/*
 * XREFs of ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x180162D74
 * Callers:
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180162C48 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x180191480 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x18048FB04 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 * Callees:
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<GROUP_ITEM_ENTRY>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(24, a2);
  *a1 = v3;
  return v3 != 0LL;
}
