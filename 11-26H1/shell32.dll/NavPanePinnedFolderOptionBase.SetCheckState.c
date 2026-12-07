/*
 * XREFs of ?SetCheckState@NavPanePinnedFolderOptionBase@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z
 */

__int64 __fastcall NavPanePinnedFolderOptionBase::SetCheckState(NavPanePinnedFolderOptionBase *this, unsigned int a2)
{
  return SetNavPaneContextMenuOption(a2, *((_DWORD *)this + 6), *((_DWORD *)this + 7));
}
