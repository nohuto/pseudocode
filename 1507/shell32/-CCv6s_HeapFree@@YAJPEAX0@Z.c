/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18004EE64
 * Callers:
 *     sub_18004ED70 @ 0x18004ED70 (sub_18004ED70.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     DPA_DeleteAllPtrs @ 0x180052380 (DPA_DeleteAllPtrs.c)
 * Callees:
 *     HRESULTFromLastErrorError @ 0x1805581E4 (HRESULTFromLastErrorError.c)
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
