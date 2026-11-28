/*
 * XREFs of ?IsValueInList@@YAJPEBG0PEAH@Z @ 0x1805D8350
 * Callers:
 *     ?GetAllowedEnterprisesOverride@@YA_NPEBGW4SRP_APP_TYPE_@@PEAPEAU_SRP_ENTERPRISE_CONTEXT@@@Z @ 0x1805D8128 (-GetAllowedEnterprisesOverride@@YA_NPEBGW4SRP_APP_TYPE_@@PEAPEAU_SRP_ENTERPRISE_CONTEXT@@@Z.c)
 * Callees:
 *     sub_1805D83DC @ 0x1805D83DC (sub_1805D83DC.c)
 */

__int64 __fastcall IsValueInList(wchar_t *String1, wchar_t *String2, int *a3)
{
  unsigned int v3; // ebx
  const wchar_t *v6; // rdi
  __int64 v7; // rsi

  v3 = 0;
  v6 = String1;
  *a3 = 0;
  if ( *String1 )
  {
    while ( 1 )
    {
      v7 = sub_1805D83DC(v6);
      if ( !v7 )
        break;
      if ( !_wcsicmp(v6, String2) )
      {
        *a3 = 1;
        return v3;
      }
      v6 += v7 + 1;
      if ( !*v6 )
        return v3;
    }
    return (unsigned int)-2147024885;
  }
  return v3;
}
