/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1801FE6B0
 * Callers:
 *     _DSA_MergeSort @ 0x1801FE888 (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x1801FEB20 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x1801FEB70 (DSA_Destroy.c)
 *     DPA_Destroy @ 0x1801FEF70 (DPA_Destroy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  unsigned int v2; // ebx
  signed int LastError; // eax

  v2 = 0;
  if ( !HeapFree(a1, 0, a2) )
  {
    LastError = GetLastError();
    if ( !LastError )
      LastError = 1;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v2;
}
