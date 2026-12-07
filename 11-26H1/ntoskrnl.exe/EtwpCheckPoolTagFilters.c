/*
 * XREFs of EtwpCheckPoolTagFilters
 * Callers:
 *     EtwTracePool
 * Callees:
 *     ExCheckSingleFilter
 */

char __fastcall EtwpCheckPoolTagFilters(unsigned int a1, int a2)
{
  __int64 v3; // r9
  __int64 v4; // r11
  unsigned int v5; // r10d
  int v6; // r9d

  v3 = 0LL;
  v4 = 5LL * a1;
  v5 = *(unsigned __int16 *)((char *)&EtwpPoolTagFilter + v4 * 4);
  while ( (unsigned int)v3 < v5 )
  {
    if ( (unsigned int)ExCheckSingleFilter(a2, dword_140F03EA4[v4 + v3]) )
    {
      return 1;
    }
    v3 = (unsigned int)(v6 + 1);
  }
  return 0;
}
