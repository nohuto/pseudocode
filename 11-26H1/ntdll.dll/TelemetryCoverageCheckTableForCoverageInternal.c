/*
 * XREFs of TelemetryCoverageCheckTableForCoverageInternal
 * Callers:
 *     EtwCheckCoverage
 * Callees:
 *     <none>
 */

bool __fastcall TelemetryCoverageCheckTableForCoverageInternal(unsigned int *a1, int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // eax
  unsigned __int64 v5; // r10
  unsigned int v6; // ecx
  unsigned int *v7; // r9
  unsigned int *i; // rcx
  bool v9; // zf

  v3 = a1[1];
  v4 = a1[2] & a2;
  v5 = (unsigned __int64)&a1[v3 + 13];
  if ( v4 < (unsigned int)v3 )
  {
    v6 = a1[2] & a2;
  }
  else
  {
    v6 = v4 - (unsigned int)v3 < (unsigned int)v3 ? v4 - v3 : 0;
  }
  v7 = &a1[v6 + 13];
  for ( i = v7; (unsigned __int64)i < v5; ++i )
  {
    if ( !*i )
    {
      return *i == a2;
    }
    v9 = *i == a2;
    if ( *i == a2 )
    {
      return v9;
    }
  }
  for ( i = a1 + 13; i < v7; ++i )
  {
    if ( !*i )
    {
      return *i == a2;
    }
    v9 = *i == a2;
    if ( *i == a2 )
    {
      return v9;
    }
  }
  i = 0LL;
  return *i == a2;
}
