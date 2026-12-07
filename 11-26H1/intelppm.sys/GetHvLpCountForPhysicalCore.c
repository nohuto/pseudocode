/*
 * XREFs of GetHvLpCountForPhysicalCore
 * Callers:
 *     InitializeHvPhysicalCores
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHvLpCountForPhysicalCore(int a1)
{
  unsigned int v1; // r9d
  __int64 i; // r10
  unsigned int v3; // r8d

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < dword_1400198B8; v1 = v3 )
  {
    v3 = v1 + 1;
    if ( a1 != *(_DWORD *)(qword_1400198B0 + 12 * i + 4) )
    {
      v3 = v1;
    }
    i = (unsigned int)(i + 1);
  }
  return v1;
}
