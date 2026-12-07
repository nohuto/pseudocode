/*
 * XREFs of VfFillAllocatedMemory
 * Callers:
 *     VfHandlePoolAlloc
 * Callees:
 *     KeQueryPerformanceCounter
 *     memset_0
 */

void *__fastcall VfFillAllocatedMemory(void *a1, size_t a2)
{
  unsigned __int8 LowPart; // al
  __int64 v5; // rax
  void *result; // rax

  LowPart = KeQueryPerformanceCounter(0LL).LowPart;
  if ( a2 >= 0x100 )
  {
    a2 = 256LL;
  }
  if ( a2 != 256 )
  {
    return memset_0(a1, LowPart | 1u, a2);
  }
  v5 = LowPart | ((LowPart | 1LL) << 8);
  result = (void *)(v5 | ((v5 | 1) << 16) | ((v5 | ((v5 | 1) << 16)) << 32) | 0x100000001LL);
  memset64(a1, (unsigned __int64)result, 0x20uLL);
  return result;
}
