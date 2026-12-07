/*
 * XREFs of RtlpHpVsSubsegmentCleanup
 * Callers:
 *     RtlpHpVsChunkFree
 *     RtlpHpVsContextCleanup
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpVsSubsegmentCleanup(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // r11
  unsigned __int64 v3; // r8
  __int64 v4; // r9
  __int64 result; // rax

  v2 = (_QWORD *)((a2 ^ *(_QWORD *)a2) + 8);
  if ( (*(_QWORD *)((a2 ^ *(_QWORD *)a2) + 8) ^ a2 ^ *(_QWORD *)a2) != a2
    || (v3 = a2 ^ *(_QWORD *)(a2 + 8), (*(_QWORD *)v3 ^ v3) != a2) )
  {
    __fastfail(3u);
  }
  v4 = *(_QWORD *)a2 ^ *(_QWORD *)(a2 + 8);
  *(_QWORD *)v3 = v4;
  *v2 = v4;
  result = (unsigned int)-(__int64)__popcnt(*(_QWORD *)(a2 + 16));
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 80), (int)result);
  return result;
}
