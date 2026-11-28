/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18009B86C
 * Callers:
 *     DPA_Destroy @ 0x180010D80 (DPA_Destroy.c)
 *     DPA_DeleteAllPtrs @ 0x180382940 (DPA_DeleteAllPtrs.c)
 *     _DSA_MergeSort @ 0x180382C08 (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x180382E00 (DSA_DeleteAllItems.c)
 *     Str_SetPtrW @ 0x180382FD0 (Str_SetPtrW.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
