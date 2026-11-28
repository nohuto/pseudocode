/*
 * XREFs of ?_GetJunctionForBind@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEFAU2@PEAPEFBU2@@Z @ 0x18040094C
 * Callers:
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F2C30 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?NeverProvidedByJunction@@YAHAEBU_GUID@@@Z @ 0x1803F7E78 (-NeverProvidedByJunction@@YAHAEBU_GUID@@@Z.c)
 *     ?_FindJunctionNext@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z @ 0x1803FDC88 (-_FindJunctionNext@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetJunctionForBind(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _GUID *a3,
        struct _ITEMIDLIST_RELATIVE **a4,
        const struct _ITEMIDLIST_RELATIVE **a5)
{
  const struct _ITEMIDLIST_RELATIVE **v5; // rsi
  int JunctionNext; // edx

  v5 = a5;
  *a4 = 0LL;
  *v5 = 0LL;
  if ( !CFSFolder::_IsValidID(this, a2) )
    return (unsigned int)-2147024809;
  LODWORD(a5) = 0;
  if ( (unsigned int)ILIsChild(a2) && (unsigned int)NeverProvidedByJunction(a3) )
    goto LABEL_8;
  JunctionNext = CFSFolder::_FindJunctionNext(this, a2, v5, (int *)&a5);
  if ( JunctionNext < 0 )
    return (unsigned int)JunctionNext;
  if ( !(_DWORD)a5 )
  {
LABEL_8:
    *a4 = a2;
    return 1;
  }
  JunctionNext = SHILClone(a2, a4);
  if ( JunctionNext >= 0 )
    *(_WORD *)((char *)*a4 + (unsigned int)(*(_DWORD *)v5 - (_DWORD)a2)) = 0;
  return (unsigned int)JunctionNext;
}
