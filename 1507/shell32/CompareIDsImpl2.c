/*
 * XREFs of CompareIDsImpl2 @ 0x1804F0C50
 * Callers:
 *     ?CompareIDs@COtherUsersFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802A58E0 (-CompareIDs@COtherUsersFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804818F0 (-CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCompareRelIDs @ 0x1804EDE20 (ILCompareRelIDs.c)
 *     CompareIDsImpl @ 0x1804F0A24 (CompareIDsImpl.c)
 */

__int64 __fastcall CompareIDsImpl2(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        struct _ITEMIDLIST_RELATIVE *a5)
{
  const struct _ITEMIDLIST_RELATIVE *v5; // r11
  unsigned int v8; // r10d
  int v9; // eax
  const ITEMIDLIST *v10; // r11
  unsigned __int16 *v11; // rcx
  ITEMIDLIST *v13; // r9

  v5 = a4;
  v8 = a1;
  if ( (a3 & 0x10000000) != 0 )
  {
    if ( !a1 )
    {
      v9 = ILIsChild(a4);
      v11 = (unsigned __int16 *)a5;
      if ( !v9 || !(unsigned int)ILIsChild(a5) )
        return (unsigned int)ILCompareRelIDs(a2, v10, v11, a3);
    }
  }
  else
  {
    v13 = (ITEMIDLIST *)a5;
    if ( a1 || !(unsigned int)ILIsChild(v5) || !(unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)v13) )
      return (unsigned int)CompareIDsImpl(a2, a3, v5, v13);
  }
  return v8;
}
