/*
 * XREFs of AssocGetKindsForExtension @ 0x1800BD040
 * Callers:
 *     AssocCreateListForFile @ 0x18002EC34 (AssocCreateListForFile.c)
 *     ?_GetRawKinds@CFileExtension@@MEAAJPEAPEAG@Z @ 0x18043D550 (-_GetRawKinds@CFileExtension@@MEAAJPEAPEAG@Z.c)
 * Callees:
 *     AssocCoerceKinds @ 0x1800BD0D4 (AssocCoerceKinds.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall AssocGetKindsForExtension(__int64 a1, char a2, LPVOID *a3)
{
  int DefaultKindsForExtension; // eax
  unsigned int v6; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  DefaultKindsForExtension = GetDefaultKindsForExtension(a1, &pv);
  v6 = DefaultKindsForExtension;
  if ( DefaultKindsForExtension == -2147024664 )
  {
    return 0;
  }
  else if ( DefaultKindsForExtension >= 0 )
  {
    if ( a2 )
    {
      v6 = AssocCoerceKinds(pv, a3);
      CoTaskMemFree(pv);
    }
    else
    {
      *a3 = pv;
    }
  }
  return v6;
}
