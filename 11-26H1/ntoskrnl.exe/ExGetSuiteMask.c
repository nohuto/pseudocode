/*
 * XREFs of ExGetSuiteMask
 * Callers:
 *     ExpInitSystemPhase0
 *     PspSiloInitializeUserSharedData
 * Callees:
 *     ExpGetProductInfoSuiteTypeMap
 *     ExpParseSuiteMask
 *     RtlGetProductInfo
 */

__int64 __fastcall ExGetSuiteMask(char *a1, char a2)
{
  int v3; // ebx
  int v4; // r11d
  __int64 i; // rax
  int v6; // r11d
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  ULONG ReturnedProductType; // [rsp+58h] [rbp+10h] BYREF

  ReturnedProductType = 0;
  v8 = 0LL;
  v3 = ExpParseSuiteMask(a1);
  if ( RtlGetProductInfo(6u, 0, 0, 0, &ReturnedProductType) && ReturnedProductType != -1412584499 )
  {
    v4 = 0;
    for ( i = 0LL; i != 51; ++i )
    {
      if ( *((_DWORD *)ExpProductInfoSuiteTypeMap + 3 * i) != ReturnedProductType )
      {
        v4 |= *((_DWORD *)ExpProductInfoSuiteTypeMap + 3 * i + 1);
      }
    }
    if ( ExpGetProductInfoSuiteTypeMap(ReturnedProductType, (__int64)&v8) )
    {
      v3 = v6 | HIDWORD(v8);
    }
    else
    {
      v3 = v6;
    }
  }
  return v3 | (1 << (a2 != 0 ? 17 : 8)) | 0x10u;
}
