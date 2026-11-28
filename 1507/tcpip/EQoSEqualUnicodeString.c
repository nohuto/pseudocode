/*
 * XREFs of EQoSEqualUnicodeString @ 0x1C00B1CF0
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C00AEE04 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C00B1C58 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C014E830 (EQoSPolicyFindUrlMatchInTable.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C014E998 (EQoSQueryActiveStoreNetPolicy.c)
 * Callees:
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 */

bool __fastcall EQoSEqualUnicodeString(const void **a1, __int64 a2)
{
  return *(_WORD *)a1 == *(_WORD *)a2 && memcmp(a1[1], *(const void **)(a2 + 8), *(unsigned __int16 *)a1) == 0;
}
