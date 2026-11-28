/*
 * XREFs of ?SetEnabled@CTileSelectionBehavior@@QEAAX_N@Z @ 0x180355214
 * Callers:
 *     ?DisableActions@CGridTileElement@@UEAAJI@Z @ 0x180345EF0 (-DisableActions@CGridTileElement@@UEAAJI@Z.c)
 *     ?EnableActions@CGridTileElement@@UEAAJI@Z @ 0x180346040 (-EnableActions@CGridTileElement@@UEAAJI@Z.c)
 *     ?DisableActions@CGridListTileElement@@UEAAJI@Z @ 0x180358A30 (-DisableActions@CGridListTileElement@@UEAAJI@Z.c)
 *     ?EnableActions@CGridListTileElement@@UEAAJI@Z @ 0x180358B00 (-EnableActions@CGridListTileElement@@UEAAJI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureSelectionElements@CTileSelectionBehavior@@AEAAXXZ @ 0x180355348 (-_EnsureSelectionElements@CTileSelectionBehavior@@AEAAXXZ.c)
 */

void __fastcall CTileSelectionBehavior::SetEnabled(CTileSelectionBehavior *this, char a2)
{
  __int64 v3; // r14
  DirectUI::Element *v4; // rcx
  void ***v5; // rbx
  void ***v6; // rcx

  if ( *((_BYTE *)this + 84) != a2 )
  {
    v3 = *((_QWORD *)this + 6);
    *((_BYTE *)this + 84) = a2;
    if ( a2 )
    {
      if ( v3 )
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 24LL))(v3, (char *)this + 16);
      v4 = (DirectUI::Element *)*((_QWORD *)this + 4);
      if ( v4 && DirectUI::Element::GetSelected(v4) )
      {
        CTileSelectionBehavior::_EnsureSelectionElements(this);
        v5 = &CTileSelectionBehavior::s_spAlwaysNull;
        v6 = &CTileSelectionBehavior::s_spAlwaysNull;
        if ( *((_QWORD *)this + 8) )
          v6 = (void ***)*((_QWORD *)this + 8);
        DirectUI::Element::SetVisible((DirectUI::Element *)v6[1], 1);
        if ( *((_QWORD *)this + 7) )
          v5 = (void ***)*((_QWORD *)this + 7);
        DirectUI::Element::SetVisible((DirectUI::Element *)v5[1], 1);
      }
    }
    else
    {
      if ( v3 )
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 40LL))(v3, (char *)this + 16);
      *((_BYTE *)this + 88) = 0;
    }
  }
}
