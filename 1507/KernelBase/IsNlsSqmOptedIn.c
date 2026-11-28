/*
 * XREFs of IsNlsSqmOptedIn @ 0x18006376C
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18000F2F4 (MakeLocHashNodeFromSystemLocale.c)
 *     IsBadLocaleName @ 0x1800635D4 (IsBadLocaleName.c)
 * Callees:
 *     <none>
 */

__int64 IsNlsSqmOptedIn()
{
  __int64 result; // rax

  if ( dword_1801B859C )
    return (unsigned int)dword_1801B8598;
  result = WinSqmIsOptedIn();
  dword_1801B8598 = result;
  dword_1801B859C = 1;
  return result;
}
