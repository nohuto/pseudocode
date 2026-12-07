/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z
 * Callers:
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z
 *     _DPA_MergeSort
 *     _DSA_MergeSort
 *     DPA_DeleteAllPtrs
 *     DSA_DeleteAllItems
 *     Str_SetPtrW
 * Callees:
 *     ResultFromKnownLastError
 */

int __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  if ( HeapFree(a1, 0, a2) )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
