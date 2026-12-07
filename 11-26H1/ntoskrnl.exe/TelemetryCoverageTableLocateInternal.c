/*
 * XREFs of TelemetryCoverageTableLocateInternal
 * Callers:
 *     EtwpCoverageCheckCP
 *     EtwpCoverageRecord
 *     EtwpCoverageResetCP
 * Callees:
 *     <none>
 */

unsigned int *__fastcall TelemetryCoverageTableLocateInternal(unsigned int *a1, int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // eax
  unsigned __int64 v5; // r10
  unsigned int v6; // ecx
  unsigned int *result; // rax

  v3 = a1[1];
  v4 = a1[2] & a2;
  v5 = (unsigned __int64)&a1[v3 + 13];
  if ( v4 >= (unsigned int)v3 )
  {
    v6 = v4 - (unsigned int)v3 < (unsigned int)v3 ? v4 - v3 : 0;
  }
  else
  {
    v6 = a1[2] & a2;
  }
  for ( result = &a1[v6 + 13]; (unsigned __int64)result < v5; ++result )
  {
    if ( !*result || *result == a2 )
    {
      return result;
    }
  }
  for ( result = a1 + 13; result < &a1[v6 + 13]; ++result )
  {
    if ( !*result || *result == a2 )
    {
      return result;
    }
  }
  return 0LL;
}
