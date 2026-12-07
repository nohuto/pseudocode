/*
 * XREFs of KiBeginCounterAccumulation
 * Callers:
 *     KeEnableProfiling
 *     KiEndDebugAccumulation
 * Callees:
 *     <none>
 */

__int64 __fastcall KiBeginCounterAccumulation(__int64 a1, char a2)
{
  __int64 v2; // r9
  __int64 v3; // rdi
  __int64 result; // rax
  unsigned int v5; // esi
  __int64 v6; // r10
  __int64 i; // r11

  v2 = *(_QWORD *)(a1 + 360);
  v3 = *(_QWORD *)(v2 + 32);
  if ( v3 )
  {
    v5 = KiHwCountersCount;
    v6 = 0LL;
    for ( i = 1LL; (unsigned int)v6 < v5; v6 = (unsigned int)(v6 + 1) )
    {
      if ( (v3 & i) != 0 )
      {
        *(_QWORD *)(v2 + 24 * v6 + 48) = __readpmc(KiHwCounters[v6]);
      }
      i *= 2LL;
    }
  }
  result = *(unsigned int *)(v2 + 16);
  if ( (result & 1) != 0 )
  {
    if ( a2 )
    {
      ++*(_DWORD *)(v2 + 20);
      result = *(unsigned __int8 *)(a1 + 643);
      *(_QWORD *)v2 |= 1LL << result;
    }
  }
  return result;
}
