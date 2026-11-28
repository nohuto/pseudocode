/*
 * XREFs of PerfpGetBufferPointer @ 0x180070EB0
 * Callers:
 *     PerfSetCounterRefValue @ 0x180070E30 (PerfSetCounterRefValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180072D10 (PerfIncrementULongLongCounterValue.c)
 *     PerfSetULongLongCounterValue @ 0x1800749C0 (PerfSetULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x180075690 (PerfSetULongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800B8BC0 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800B8C90 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x1800B8D60 (PerfIncrementULongCounterValue.c)
 * Callees:
 *     PerfpFindCounter @ 0x180070F0C (PerfpFindCounter.c)
 */

__int64 __fastcall PerfpGetBufferPointer(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 Counter; // rax
  int v5; // r10d
  __int64 v6; // r11

  Counter = PerfpFindCounter(*(_QWORD *)(a2 - 40), a3);
  if ( !Counter )
    return 1168LL;
  if ( v5 )
  {
    if ( (*(_BYTE *)(Counter + 8) & 1) == 0 && v5 == *(_DWORD *)(Counter + 16) )
      goto LABEL_5;
  }
  else if ( (*(_BYTE *)(Counter + 8) & 1) != 0 )
  {
LABEL_5:
    *a1 = v6 + *(unsigned int *)(Counter + 28);
    return 0LL;
  }
  return 87LL;
}
