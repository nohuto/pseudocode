/*
 * XREFs of ?OnEvent@CAppsSearchBox@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18029D070
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgrammaticChange@CAppsSearchBox@@QEAAJ_N@Z @ 0x18029D530 (-SetProgrammaticChange@CAppsSearchBox@@QEAAJ_N@Z.c)
 *     ?_UpdateBorder@CAppsSearchBox@@AEAAXXZ @ 0x18029D92C (-_UpdateBorder@CAppsSearchBox@@AEAAXXZ.c)
 */

void __fastcall CAppsSearchBox::OnEvent(CAppsSearchBox *this, struct DirectUI::Event *a2)
{
  int v4; // ecx
  const struct DirectUI::PropertyInfo *v5; // rax

  v4 = *((_DWORD *)a2 + 5);
  if ( v4 )
    goto LABEL_9;
  if ( *((_QWORD *)a2 + 1) == CAppsSearchBox::QueryChangedEvent )
  {
    CAppsSearchBox::SetProgrammaticChange(this, 0);
    goto LABEL_11;
  }
  if ( *((_QWORD *)a2 + 1) != WallpaperAccentChangedEventType )
  {
LABEL_9:
    if ( v4 == 4 && *((_QWORD *)a2 + 1) == BackgroundColorChangeEventType )
      CAppsSearchBox::_UpdateBorder(this);
  }
  else if ( *((_BYTE *)a2 + 32) )
  {
    DirectUI::Element::SetClass(this, L"WallpaperActive");
  }
  else
  {
    v5 = DirectUI::Element::ClassProp();
    DirectUI::Element::RemoveLocalValue(this, v5);
  }
LABEL_11:
  DirectUI::TouchEdit2::OnEvent(this, a2);
}
