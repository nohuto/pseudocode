/*
 * XREFs of ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x180073940
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800736EC (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800738E0 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073AAC (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     IUnknown_ServiceExists @ 0x18012C51C (IUnknown_ServiceExists.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsVisible(HDSA *this, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  const WCHAR *ItemPtr; // rax

  v3 = 0;
  if ( (a2 || !(unsigned int)CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"Extended"))
    && (!(unsigned int)CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"OnlyInBrowserWindow")
     || (int)IUnknown_ServiceExists(this[9], &SID_SInPlaceBrowser) >= 0)
    && !(unsigned int)CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"ProgrammaticAccessOnly") )
  {
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(this[15], a3);
    if ( StrCmpICW(ItemPtr + 8, L"printto") )
    {
      if ( !GetSystemMetrics(67)
        || !(unsigned int)CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"HideInSafeMode") )
      {
        if ( CRegistryVerbsContextMenu::_SupportsSelectionMode((CRegistryVerbsContextMenu *)this, a3) )
          return 1;
      }
    }
  }
  return v3;
}
