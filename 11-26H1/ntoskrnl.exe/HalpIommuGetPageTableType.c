/*
 * XREFs of HalpIommuGetPageTableType
 * Callers:
 *     HalpIommuAllocateDmaDomain
 *     HalpIommuConstructReservedPageTable
 * Callees:
 *     HalpGetCpuInfo
 */

__int64 __fastcall HalpIommuGetPageTableType(char a1, int *a2)
{
  int v4; // eax
  unsigned __int8 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  if ( HalpGetCpuInfo(0LL, 0LL, 0LL, &v6) )
  {
    if ( v6 == 2 )
    {
      v4 = a1 != 0;
LABEL_6:
      *a2 = v4;
      return 0LL;
    }
    if ( v6 == 1 )
    {
      v4 = 3 - (a1 != 0);
      goto LABEL_6;
    }
  }
  return 3221225659LL;
}
