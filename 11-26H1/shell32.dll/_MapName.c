/*
 * XREFs of ?_MapName@@YAXPEAXPEAGH@Z
 * Callers:
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DSA_GetItemPtr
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
      {
        break;
      }
      if ( !lstrcmpiW(a2, *ItemPtr) )
      {
        StringCchCopyW(a2, 0x104uLL, (unsigned __int16 *)v6[1]);
        return;
      }
    }
  }
}
