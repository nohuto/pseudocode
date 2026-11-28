/*
 * XREFs of ??0CRegTreeItemBase@@IEAA@XZ @ 0x180397BAC
 * Callers:
 *     CShowDWMTreeItem_CreateInstance @ 0x1803984E0 (CShowDWMTreeItem_CreateInstance.c)
 *     CThemesRegTreeItem_CreateInstance @ 0x180398560 (CThemesRegTreeItem_CreateInstance.c)
 *     CThumbnailsOrIconRegTreeItem_CreateInstance @ 0x1803985E0 (CThumbnailsOrIconRegTreeItem_CreateInstance.c)
 * Callees:
 *     <none>
 */

CRegTreeItemBase *__fastcall CRegTreeItemBase::CRegTreeItemBase(CRegTreeItemBase *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CRegTreeItemBase::`vftable';
  return this;
}
