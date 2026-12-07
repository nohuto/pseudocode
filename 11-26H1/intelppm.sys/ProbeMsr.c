/*
 * XREFs of ProbeMsr
 * Callers:
 *     InitEnergyCounters
 * Callees:
 *     <none>
 */

char __fastcall ProbeMsr(__int64 a1)
{
  __int64 i; // r9
  unsigned __int64 v2; // rax
  __int64 j; // r9
  unsigned __int64 v4; // rax
  unsigned __int64 v6; // [rsp+28h] [rbp+10h]

  v6 = __readmsr(0x606u);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
  {
    v2 = __readmsr(*(_DWORD *)(a1 + 4 * i + 12));
    v6 |= ((unsigned __int64)HIDWORD(v2) << 32) | (unsigned int)v2;
  }
  for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 28); j = (unsigned int)(j + 1) )
  {
    v4 = __readmsr(*(_DWORD *)(a1 + 4 * j + 32));
    v6 |= ((unsigned __int64)HIDWORD(v4) << 32) | (unsigned int)v4;
  }
  return 1;
}
