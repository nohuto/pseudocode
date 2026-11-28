/*
 * XREFs of ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x180209448
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180208104 (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803048B0 (-_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     sub_180209600 @ 0x180209600 (sub_180209600.c)
 */

__int64 __fastcall StringCchCopyExA(char *a1, unsigned __int64 a2, const char *a3, char **a4, unsigned __int64 *a5)
{
  int v5; // r10d
  unsigned __int64 v6; // rbx
  char *v7; // rdi
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v6 = a2;
  v7 = a1;
  if ( a2 - 1 > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v5 = 0;
    if ( a2 )
    {
      v11 = 0LL;
      v9 = sub_180209600((_DWORD)a1, a2, (unsigned int)&v11, (_DWORD)a3, 2147483646LL);
      v7 += v11;
      v5 = v9;
      v6 -= v11;
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024774 )
        return (unsigned int)v5;
    }
    else if ( *a3 )
    {
      if ( !a1 )
        return (unsigned int)-2147024809;
      v5 = -2147024774;
    }
    if ( a4 )
      *a4 = v7;
    if ( a5 )
      *a5 = v6;
  }
  return (unsigned int)v5;
}
