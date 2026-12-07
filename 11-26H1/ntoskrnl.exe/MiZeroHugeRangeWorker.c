/*
 * XREFs of MiZeroHugeRangeWorker
 * Callers:
 *     MiSoloZeroHugeRange
 * Callees:
 *     MiFillMemory
 *     RtlCompareMemoryUlong
 */

void *__fastcall MiZeroHugeRangeWorker(__int64 a1, __int64 *a2, __int64 a3)
{
  int v4; // ecx
  __m128i *v5; // rdi
  __int64 v6; // r9
  void *result; // rax

  v4 = *(_DWORD *)(a1 + 16);
  v5 = (__m128i *)((a3 << 21) + *(_QWORD *)a1);
  if ( !v4 )
  {
    v6 = 0LL;
    return MiFillMemory(a2, v5, 0x200000uLL, v6, 1);
  }
  if ( v4 == 1 )
  {
    v6 = -1LL;
    return MiFillMemory(a2, v5, 0x200000uLL, v6, 1);
  }
  result = (void *)RtlCompareMemoryUlong(v5, 0x200000uLL, 0);
  if ( result != (void *)0x200000 )
  {
    KeBugCheckEx(
      0x127u,
      *(_QWORD *)a1,
      *(_QWORD *)(a1 + 8),
      (ULONG_PTR)result + (_QWORD)v5 - *(_QWORD *)a1,
      0x40000000uLL);
  }
  return result;
}
