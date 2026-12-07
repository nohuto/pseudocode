/*
 * XREFs of ExpGetProductInfoSuiteTypeMap
 * Callers:
 *     ExGetSuiteMask
 *     ExpInitSystemPhase1
 * Callees:
 *     <none>
 */

char __fastcall ExpGetProductInfoSuiteTypeMap(int a1, __int64 a2)
{
  char v2; // r9
  __int64 i; // r8
  int v4; // eax

  v2 = 0;
  for ( i = 0LL; (unsigned int)i < 0x33; i = (unsigned int)(i + 1) )
  {
    if ( *((_DWORD *)ExpProductInfoSuiteTypeMap + 3 * i) == a1 )
    {
      v2 = 1;
      v4 = *((_DWORD *)&ExpProductInfoSuiteTypeMap[1] + 3 * i);
      *(_QWORD *)a2 = *(__int64 *)((char *)ExpProductInfoSuiteTypeMap + 12 * i);
      *(_DWORD *)(a2 + 8) = v4;
      return v2;
    }
  }
  return v2;
}
