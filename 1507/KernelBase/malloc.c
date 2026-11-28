/*
 * XREFs of malloc @ 0x18006EE04
 * Callers:
 *     _wsetargv @ 0x18007605C (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
