/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180536E1C
 * Callers:
 *     DPA_DeleteAllPtrs @ 0x180536EB0 (DPA_DeleteAllPtrs.c)
 *     DPA_Destroy @ 0x180536FC0 (DPA_Destroy.c)
 *     _DSA_MergeSort @ 0x180537594 (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x180537760 (DSA_DeleteAllItems.c)
 *     Str_SetPtrW @ 0x1805379B0 (Str_SetPtrW.c)
 * Callees:
 *     HRESULTFromLastErrorError @ 0x1805404C0 (HRESULTFromLastErrorError.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)HRESULTFromLastErrorError(0LL);
  return v3;
}
