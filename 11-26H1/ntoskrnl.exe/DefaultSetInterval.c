/*
 * XREFs of DefaultSetInterval
 * Callers:
 *     <none>
 * Callees:
 *     HalpTimerSetTimerBackedProfileInterval
 */

__int64 __fastcall DefaultSetInterval(int a1, unsigned int *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ecx
  unsigned int v6; // eax
  int v7; // eax

  if ( a1 )
  {
    return 3221225659LL;
  }
  v4 = (unsigned __int8)byte_140E0250C;
  v5 = HIDWORD(DefaultProfileIntervalLimits[(unsigned __int8)byte_140E0250C]);
  if ( *a2 >= v5 )
  {
    v5 = *a2;
  }
  else
  {
    *a2 = v5;
  }
  v6 = DefaultProfileIntervalLimits[v4];
  if ( v5 <= v6 )
  {
    v6 = v5;
  }
  else
  {
    *a2 = v6;
  }
  v7 = HalpTimerSetTimerBackedProfileInterval(v6);
  *a2 = v7;
  dword_140E02508 = v7;
  return 0LL;
}
