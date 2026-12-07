/*
 * XREFs of ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 * Callers:
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?SetTitle@CWindowData@@QEAAJPEAGH@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 * Callees:
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 */

LPVOID __fastcall DefaultHeap::Realloc(void *lpMem, SIZE_T a2)
{
  HANDLE ProcessHeap; // rax

  if ( !lpMem )
  {
    return DefaultHeap::Alloc(a2);
  }
  ProcessHeap = GetProcessHeap();
  return HeapReAlloc(ProcessHeap, 0, lpMem, a2);
}
