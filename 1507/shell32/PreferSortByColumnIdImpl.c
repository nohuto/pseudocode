/*
 * XREFs of PreferSortByColumnIdImpl @ 0x1804F1050
 * Callers:
 *     ?PreferSortByColumnId@CBriefcase@@UEAAJAEBU_tagpropertykey@@PEAI@Z @ 0x1802C96F0 (-PreferSortByColumnId@CBriefcase@@UEAAJAEBU_tagpropertykey@@PEAI@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetSortAlias @ 0x1804F0EEC (GetSortAlias.c)
 */

__int64 __fastcall PreferSortByColumnIdImpl(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v5; // ebx
  int v7; // edi
  const PROPERTYKEY *v8; // r9
  PROPERTYKEY v10; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0;
  v5 = 0;
  v7 = -2147467259;
  do
  {
    if ( v5 >= 0xA )
      break;
    if ( (unsigned int)operator==(a1, (__int64)*(&off_1806925D0 + 4 * v5))
      || (int)GetSortAlias(v8, &v10) >= 0 && (unsigned int)operator==(a1, (__int64)&v10) )
    {
      *a4 = v5;
      v7 = 0;
    }
    ++v5;
  }
  while ( v7 < 0 );
  return (unsigned int)v7;
}
