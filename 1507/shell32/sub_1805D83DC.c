/*
 * XREFs of sub_1805D83DC @ 0x1805D83DC
 * Callers:
 *     ?GetAllowedEnterprisesOverride@@YA_NPEBGW4SRP_APP_TYPE_@@PEAPEAU_SRP_ENTERPRISE_CONTEXT@@@Z @ 0x1805D8128 (-GetAllowedEnterprisesOverride@@YA_NPEBGW4SRP_APP_TYPE_@@PEAPEAU_SRP_ENTERPRISE_CONTEXT@@@Z.c)
 *     ?IsValueInList@@YAJPEBG0PEAH@Z @ 0x1805D8350 (-IsValueInList@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     <none>
 */

size_t __fastcall sub_1805D83DC(const wchar_t *a1)
{
  size_t result; // rax

  result = 0LL;
  if ( a1 )
    return wcsnlen(a1, 0x100uLL);
  return result;
}
