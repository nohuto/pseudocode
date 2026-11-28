/*
 * XREFs of ?_ValidateUri@@YAJPEAUIUri@@@Z @ 0x180241CE4
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180241BA0 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall _ValidateUri(struct IUri *a1)
{
  int v2; // eax
  int v3; // ebx
  int v5; // [rsp+40h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp+10h] BYREF

  v2 = ((__int64 (__fastcall *)(struct IUri *, LPCWCH *))a1->GetSchemeName)(a1, &lpString1);
  v3 = v2;
  if ( v2 )
  {
    if ( v2 >= 0 )
      return (unsigned int)-2147024809;
  }
  else
  {
    v3 = -2147024809;
    if ( CompareStringOrdinal(lpString1, -1, L"ms-appx", -1, 1) == 2 )
    {
      v3 = ((__int64 (__fastcall *)(struct IUri *, int *))a1->GetProperties)(a1, &v5);
      if ( v3 >= 0 )
      {
        if ( (v5 & 0x141) != 0x141 || (v5 & 0x14080) != 0 )
          v3 = -2147024809;
        else
          v3 = 0;
      }
    }
    SysFreeString((BSTR)lpString1);
  }
  return (unsigned int)v3;
}
