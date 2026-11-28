/*
 * XREFs of HDXA_DeleteAll @ 0x1800B6A04
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180071640 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     HDXA_Destroy @ 0x1800B69DC (HDXA_Destroy.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z @ 0x1800B6AD4 (-ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall HDXA_DeleteAll(HDSA hdsa)
{
  int i; // ebp
  const struct ContextMenuInfo *ItemPtr; // rax
  const struct ContextMenuInfo *v4; // rdi

  if ( hdsa )
  {
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      ItemPtr = (const struct ContextMenuInfo *)g_pfn_DSA_GetItemPtr(hdsa, i);
      v4 = ItemPtr;
      if ( *(_QWORD *)ItemPtr )
      {
        ContextMenuInfo_SetSite(ItemPtr, 0LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
      }
    }
    g_pfn_DSA_DeleteAllItems(hdsa);
  }
}
