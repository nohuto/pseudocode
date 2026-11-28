/*
 * XREFs of ?_UpdateEditBoxClass@CGridGroup@@AEAAXXZ @ 0x1802E9DBC
 * Callers:
 *     ?SetWallpaperAccentActive@CGridGroup@@QEAAX_N@Z @ 0x1802E8200 (-SetWallpaperAccentActive@CGridGroup@@QEAAX_N@Z.c)
 *     ?_SwitchToEditBox@CGridGroup@@AEAAXXZ @ 0x1802E99B0 (-_SwitchToEditBox@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateGroupName@CGridGroup@@AEAAJXZ @ 0x1802EA3B4 (-_UpdateGroupName@CGridGroup@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CGridGroup::_UpdateEditBoxClass(CGridGroup *this)
{
  DirectUI::Element *v1; // rbx
  const unsigned __int16 *v2; // rdx
  const struct DirectUI::PropertyInfo *v3; // rax

  v1 = (DirectUI::Element *)*((_QWORD *)this + 52);
  if ( v1 )
  {
    if ( *((_BYTE *)this + 586) )
    {
      if ( *((_BYTE *)this + 589) )
        v2 = L"ShowHintAndWallpaperActive";
      else
        v2 = L"WallpaperActive";
      goto LABEL_8;
    }
    if ( *((_BYTE *)this + 589) )
    {
      v2 = L"ShowHint";
LABEL_8:
      DirectUI::Element::SetClass(*((DirectUI::Element **)this + 52), v2);
      return;
    }
    v3 = DirectUI::Element::ClassProp();
    DirectUI::Element::RemoveLocalValue(v1, v3);
  }
}
