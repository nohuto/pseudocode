/*
 * XREFs of NtfsAllocateRequiredReservedStacks @ 0x140032D74
 * Callers:
 *     NtfsInitializeDevice @ 0x1401D68F4 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateReservedStacksForNestingLevel @ 0x140032DE8 (NtfsAllocateReservedStacksForNestingLevel.c)
 */

PVOID __fastcall NtfsAllocateRequiredReservedStacks(__int64 a1)
{
  __int64 v2; // rdi
  PVOID result; // rax
  unsigned int v4; // ebx
  _QWORD v5[5]; // [rsp+30h] [rbp-28h]

  v5[0] = NtfsReserveStacksRead;
  v2 = 0LL;
  v5[1] = NtfsReserveStacksWrite;
  result = NtfsReserveStacksFlush;
  v5[2] = NtfsReserveStacksFlush;
  while ( (unsigned int)v2 < 3 )
  {
    result = (PVOID)NtfsAllocateReservedStacksForNestingLevel(v5[v2], *(unsigned int *)(*(_QWORD *)(a1 + 104) + 8000LL));
    v4 = (unsigned int)result;
    if ( (int)result < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)result < 0xFFFFFFED
        && (_DWORD)result != -1073741802
        && (_DWORD)result != -1073741807
        && (unsigned int)((_DWORD)result + 2147483643) > 1
        && (_DWORD)result != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)result, 0x462AB4u);
      }
      NtfsRaiseStatusInternal(a1, v4, 0LL, 0LL, 4598452LL);
    }
    v2 = (unsigned int)(v2 + 1);
  }
  return result;
}
