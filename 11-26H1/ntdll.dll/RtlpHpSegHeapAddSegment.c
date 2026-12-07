/*
 * XREFs of RtlpHpSegHeapAddSegment
 * Callers:
 *     RtlpHpSegContextReserve
 *     RtlpHpSegPageRangeAllocate
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall RtlpHpSegHeapAddSegment(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 *result; // rax

  *(_QWORD *)(a2 + 16) = a2 ^ RtlpHpHeapGlobals ^ a1;
  result = *(unsigned __int64 **)(a1 + 80);
  if ( *result != a1 + 72 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = a1 + 72;
  *(_QWORD *)(a2 + 8) = result;
  *result = a2;
  *(_QWORD *)(a1 + 80) = a2;
  ++*(_QWORD *)(a1 + 88);
  return result;
}
