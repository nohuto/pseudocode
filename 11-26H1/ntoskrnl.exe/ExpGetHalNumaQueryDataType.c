/*
 * XREFs of ExpGetHalNumaQueryDataType
 * Callers:
 *     ExpQuerySystemMemoryNumaPerformanceInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpGetHalNumaQueryDataType(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  if ( !a1 )
  {
    return 0LL;
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return 1LL;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return 2LL;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return 3LL;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return 4LL;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return 5LL;
  }
  if ( v5 == 1 )
  {
    return 6LL;
  }
  return 7LL;
}
