/*
 * XREFs of ?_UpdateGroupHeaderClass@CGridGroup@@AEAAXXZ @ 0x1802EA26C
 * Callers:
 *     ?SetWallpaperAccentActive@CGridGroup@@QEAAX_N@Z @ 0x1802E8200 (-SetWallpaperAccentActive@CGridGroup@@QEAAX_N@Z.c)
 * Callees:
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

void __fastcall CGridGroup::_UpdateGroupHeaderClass(CGridGroup *this)
{
  DirectUI::Element *GroupHeader; // rax
  const struct DirectUI::PropertyInfo *v3; // rbx
  DirectUI::Element *v4; // rax

  if ( *((_BYTE *)this + 586) )
  {
    GroupHeader = CGridGroup::GetGroupHeader(this);
    DirectUI::Element::SetClass(GroupHeader, L"WallpaperActive");
  }
  else
  {
    v3 = DirectUI::Element::ClassProp();
    v4 = CGridGroup::GetGroupHeader(this);
    DirectUI::Element::RemoveLocalValue(v4, v3);
  }
}
