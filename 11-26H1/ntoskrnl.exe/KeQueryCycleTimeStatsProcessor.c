/*
 * XREFs of KeQueryCycleTimeStatsProcessor
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall KeQueryCycleTimeStatsProcessor(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  __int64 i; // rcx
  __int64 result; // rax

  v3 = 0LL;
  do
  {
    for ( i = 0LL; i != 2; ++i )
    {
      result = *(_QWORD *)(a1 + 16 * (v3 + 2176) + 8 * i);
      *(_QWORD *)(a2 + 16LL * (unsigned int)v3 + 8 * i) = result;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 4 );
  return result;
}
