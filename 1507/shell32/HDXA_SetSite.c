/*
 * XREFs of HDXA_SetSite @ 0x1800B6A88
 * Callers:
 *     ?SetSite@CDefFolderMenu@@UEAAJPEAUIUnknown@@@Z @ 0x180072780 (-SetSite@CDefFolderMenu@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z @ 0x1800B6AD4 (-ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z.c)
 */

void __fastcall HDXA_SetSite(HDSA hdsa)
{
  int i; // ebx
  const struct ContextMenuInfo *ItemPtr; // rax

  if ( hdsa )
  {
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      ItemPtr = (const struct ContextMenuInfo *)g_pfn_DSA_GetItemPtr(hdsa, i);
      if ( *(_QWORD *)ItemPtr )
        ContextMenuInfo_SetSite(ItemPtr, 0LL);
    }
  }
}
