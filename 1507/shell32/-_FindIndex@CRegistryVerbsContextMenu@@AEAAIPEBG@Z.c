/*
 * XREFs of ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x18032DB48
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180072A50 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z @ 0x180072FE4 (-_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z.c)
 * Callees:
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x1800736BC (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_FindIndex(HDSA *this, LPCWSTR pszStr1)
{
  unsigned int i; // ebx
  const WCHAR *ItemPtr; // rax

  for ( i = 0; i < (unsigned int)CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)this); ++i )
  {
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(this[15], i);
    if ( !StrCmpICW(pszStr1, ItemPtr + 8) )
      return i;
  }
  return 0xFFFFFFFFLL;
}
