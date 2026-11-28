/*
 * XREFs of ?_MapName@@YAXPEAXPEAGH@Z @ 0x1804872DC
 * Callers:
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180485AB4 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180485B9C (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall _MapName(HDSA hdsa, unsigned __int16 *a2)
{
  int i; // ebx
  LPCWSTR *ItemPtr; // rax
  LPCWSTR *v6; // rdi

  if ( hdsa )
  {
    for ( i = 0; ; ++i )
    {
      ItemPtr = (LPCWSTR *)DSA_GetItemPtr(hdsa, i);
      v6 = ItemPtr;
      if ( !ItemPtr )
        break;
      if ( !lstrcmpiW(a2, *ItemPtr) )
      {
        StringCchCopyW(a2, 0x104uLL, (unsigned __int16 *)v6[1]);
        return;
      }
    }
  }
}
