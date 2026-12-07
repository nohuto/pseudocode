/*
 * XREFs of BgpFwReserveAllocate
 * Callers:
 *     BgpFwAllocateMemory
 * Callees:
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall BgpFwReserveAllocate(__int64 a1)
{
  unsigned __int64 v1; // rbx
  ULONG ClearBitsAndSet; // r8d
  int v3; // eax
  __int64 v4; // rax

  v1 = ((a1 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 32;
  ClearBitsAndSet = RtlFindClearBitsAndSet(&stru_140E65220, v1, HintIndex);
  v3 = dword_140E3F0A4;
  if ( ClearBitsAndSet > dword_140E3F0A4 - 16 )
  {
    HintIndex = 0;
    ClearBitsAndSet = RtlFindClearBitsAndSet(&stru_140E65220, v1, 0);
    v3 = dword_140E3F0A4;
  }
  if ( ClearBitsAndSet > v3 - 16 )
  {
    return 0LL;
  }
  HintIndex = v1 + ClearBitsAndSet;
  v4 = qword_140E65210;
  *(_DWORD *)(ClearBitsAndSet + qword_140E65210 + 8) = 1262700354;
  *(_QWORD *)(ClearBitsAndSet + v4 + 16) = v1;
  *(_QWORD *)(ClearBitsAndSet + v4 + 24) = 0LL;
  return ClearBitsAndSet + v4 + 32;
}
