/*
 * XREFs of ?CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802C8450
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803F31F0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x1803FBBDC (-_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z.c)
 *     ?_CompareFolderness@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x1803FBC78 (-_CompareFolderness@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z.c)
 *     ?_CompareModifiedDate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@01@Z @ 0x1803FBCDC (-_CompareModifiedDate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@01@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     CompareIDsImpl @ 0x1804F0A24 (CompareIDsImpl.c)
 */

int __fastcall CBriefcase::CompareIDs(
        CBriefcase *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  const struct IDFOLDER *v8; // rsi
  CFSFolder *v9; // rcx
  const struct IDFOLDER *v10; // rax
  CFSFolder *v11; // rcx
  const struct IDFOLDER *v12; // rbx
  int result; // eax
  CFSFolder *v14; // rcx

  v8 = CFSFolder::_IsValidID(this, a3);
  v10 = CFSFolder::_IsValidID(v9, a4);
  v12 = v10;
  if ( !v8 || !v10 )
    return -2147024809;
  if ( (_WORD)a2 )
  {
    result = CFSFolder::_CompareFolderness(v11, v8, v10);
    if ( result )
      return result;
    result = CompareIDsImpl((unsigned __int64)this & -(__int64)(this != (CBriefcase *)48), a2, a3, a4);
  }
  else
  {
    result = CFSFolder::CompareIDs(this, a2, a3, a4);
  }
  if ( !result && (a2 & 0x80000000) != 0 )
  {
    result = CFSFolder::_CompareModifiedDate((CFSFolder *)0x80000000LL, a3, v8, a4, v12);
    if ( !result )
      return CFSFolder::_CompareAttribs(v14, v8, v12);
  }
  return result;
}
