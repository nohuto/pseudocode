/*
 * XREFs of ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAHH@Z @ 0x180256754
 * Callers:
 *     PropVariantToPropVariantDSA @ 0x1802569F8 (PropVariantToPropVariantDSA.c)
 * Callees:
 *     DSA_Create @ 0x1801FEAB0 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<tagPROPVARIANT>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(24, a2);
  *a1 = v3;
  return v3 != 0LL;
}
