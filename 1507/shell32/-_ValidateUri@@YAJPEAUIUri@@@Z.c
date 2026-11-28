/*
 * XREFs of ?_ValidateUri@@YAJPEAUIUri@@@Z @ 0x180527A5C
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180527914 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _ValidateUri(struct IUri *a1)
{
  int v2; // eax
  int v3; // ebx
  int v5; // [rsp+40h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp+10h] BYREF

  v2 = ((__int64 (__fastcall *)(struct IUri *, LPCWCH *))a1->lpVtbl[6].AddRef)(a1, &lpString1);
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
      v3 = ((__int64 (__fastcall *)(struct IUri *, int *))a1->lpVtbl[8].Release)(a1, &v5);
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
