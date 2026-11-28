/*
 * XREFs of _ResourceStringAllocCopyExHeapAlloc @ 0x18053BD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ResourceStringAllocCopyExHeapAlloc(void *a1, SIZE_T a2, _QWORD *a3)
{
  LPVOID v4; // rcx
  __int64 result; // rax

  v4 = HeapAlloc(a1, 0, a2);
  result = 0LL;
  if ( !v4 )
    return 2147942414LL;
  *a3 = v4;
  return result;
}
