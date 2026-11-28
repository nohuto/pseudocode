/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800E986C
 * Callers:
 *     DSA_DeleteAllItems @ 0x180071FCC (DSA_DeleteAllItems.c)
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     DPA_DeleteAllPtrs @ 0x1800E7C20 (DPA_DeleteAllPtrs.c)
 *     _DSA_MergeSort @ 0x1800E8394 (_DSA_MergeSort.c)
 *     _DPA_MergeSort @ 0x1800E97D0 (_DPA_MergeSort.c)
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180141930 (-OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  if ( HeapFree(a1, 0, a2) )
    return 0;
  else
    return ResultFromKnownLastError();
}
