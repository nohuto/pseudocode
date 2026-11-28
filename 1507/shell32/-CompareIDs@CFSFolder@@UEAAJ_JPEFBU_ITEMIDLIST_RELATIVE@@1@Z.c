/*
 * XREFs of ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803F31F0
 * Callers:
 *     ?CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802C8450 (-CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x1803FBBDC (-_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z.c)
 *     ?_CompareFolderness@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x1803FBC78 (-_CompareFolderness@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z.c)
 *     ?_CompareModifiedDate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@01@Z @ 0x1803FBCDC (-_CompareModifiedDate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@01@Z.c)
 *     ?_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z @ 0x1803FBD60 (-_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCompareRelIDs @ 0x1804EDE20 (ILCompareRelIDs.c)
 *     CompareIDsImpl @ 0x1804F0A24 (CompareIDsImpl.c)
 */

__int64 __fastcall CFSFolder::CompareIDs(
        CFSFolder *this,
        unsigned __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned int v8; // ebx
  const struct IDFOLDER *v9; // rbp
  CFSFolder *v10; // rcx
  const struct IDFOLDER *v11; // rax
  CFSFolder *v12; // rcx
  const struct IDFOLDER *v13; // rdi
  CFSFolder *v14; // rcx
  CFSFolder *v15; // rcx

  v8 = -2147024809;
  v9 = CFSFolder::_IsValidID(this, a3);
  v11 = CFSFolder::_IsValidID(v10, a4);
  v13 = v11;
  if ( v9 )
  {
    if ( v11 )
    {
      v8 = CFSFolder::_CompareFolderness(v12, v9, v11);
      if ( !v8 )
      {
        if ( (_WORD)a2 )
          return (unsigned int)CompareIDsImpl((unsigned __int64)this & -(__int64)(this != (CFSFolder *)48), a2, a3, a4);
        v8 = CFSFolder::_CompareNames((CFSFolder *)((char *)this - 48), a3, a4, (a2 >> 28) & 1);
        if ( !v8 )
        {
          v8 = ILCompareRelIDs((unsigned __int64)this & -(__int64)(this != (CFSFolder *)48), a3, a4, a2);
          if ( !v8 && (a2 & 0x80000000) != 0 )
          {
            v8 = CFSFolder::_CompareModifiedDate(v14, a3, v9, a4, v13);
            if ( !v8 )
              return (unsigned int)CFSFolder::_CompareAttribs(v15, v9, v13);
          }
        }
      }
    }
  }
  return v8;
}
