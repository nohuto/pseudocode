/*
 * XREFs of MmQuerySystemMemoryInformation
 * Callers:
 *     EtwpLogMemInfoRundown
 *     PfpPrivSourceEnum
 * Callees:
 *     <none>
 */

__int64 __fastcall MmQuerySystemMemoryInformation(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 result; // rax

  v1 = qword_140E2C948;
  v2 = qword_140E3DC40;
  v3 = qword_140E3DAC0;
  *a1 = qword_140E369D0;
  result = 0LL;
  a1[1] = v1;
  a1[2] = v2;
  a1[3] = v3;
  return result;
}
