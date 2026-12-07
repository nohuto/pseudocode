/*
 * XREFs of GetHvProcessorInfo
 * Callers:
 *     RegisterHvPackage
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHvProcessorInfo(int a1)
{
  __int64 v1; // r9
  __int64 i; // r8

  v1 = 0LL;
  for ( i = 0LL; (unsigned int)i < dword_1400198B8; i = (unsigned int)(i + 1) )
  {
    if ( a1 == *(_DWORD *)(qword_1400198B0 + 12 * i) )
    {
      return qword_1400198B0 + 12 * i;
    }
  }
  return v1;
}
