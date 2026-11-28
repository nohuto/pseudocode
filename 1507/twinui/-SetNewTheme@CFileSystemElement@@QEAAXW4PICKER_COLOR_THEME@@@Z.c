/*
 * XREFs of ?SetNewTheme@CFileSystemElement@@QEAAXW4PICKER_COLOR_THEME@@@Z @ 0x180366BA0
 * Callers:
 *     ?CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034B310 (-CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@Di.c)
 *     ?OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180365C90 (-OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFileSystemElement::SetNewTheme(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int v4; // eax
  DirectUI::Element *v5; // rcx
  DirectUI::Element *v6; // rcx
  const unsigned __int16 *v7; // rdx
  DirectUI::Element *v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rcx

  v2 = a2;
  if ( *(_DWORD *)(a1 + 940) != a2 )
  {
    v4 = *(_DWORD *)(a1 + 880);
    *(_DWORD *)(a1 + 940) = a2;
    if ( v4 == 4 )
    {
      if ( *(_QWORD *)(a1 + 448) )
      {
        DirectUI::Element::SetClass((DirectUI::Element *)a1, (&off_1806940F0)[a2 + 12]);
        v5 = *(DirectUI::Element **)(a1 + 592);
        if ( v5 )
          DirectUI::Element::SetClass(v5, (&off_1806940F0)[v2]);
        v6 = *(DirectUI::Element **)(a1 + 576);
        if ( v6 )
        {
          v7 = (&off_1806940F0)[v2 + 4];
LABEL_26:
          DirectUI::Element::SetClass(v6, v7);
        }
      }
      else
      {
        v8 = *(DirectUI::Element **)(a1 + 496);
        if ( v8 )
          DirectUI::Element::SetClass(v8, (&off_1806940F0)[a2 + 6]);
        v6 = *(DirectUI::Element **)(a1 + 576);
        if ( v6 )
        {
          v7 = (&off_1806940F0)[v2 + 8];
          goto LABEL_26;
        }
      }
    }
    else
    {
      if ( v4 == 3 && !*(_QWORD *)(a1 + 592) )
      {
        v9 = StrToID(L"MouseHoverVisual");
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
        if ( !Descendent )
          return;
        v6 = Descendent;
        v7 = (&off_1806940F0)[v2 + 14];
        goto LABEL_26;
      }
      if ( v4 == 6 )
      {
        v6 = *(DirectUI::Element **)(a1 + 464);
        if ( !v6 )
          return;
        v7 = (&off_1806940F0)[a2 + 10];
        goto LABEL_26;
      }
      if ( v4 == 5 )
      {
        v11 = StrToID(L"MouseHoverVisual");
        v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
        if ( v12 )
          DirectUI::Element::SetClass(v12, (&off_1806940F0)[v2 + 2]);
        v13 = *(DirectUI::Element **)(a1 + 608);
        if ( v13 )
          DirectUI::Element::SetClass(v13, (&off_1806940F0)[v2 + 16]);
        v6 = *(DirectUI::Element **)(a1 + 624);
        if ( v6 )
        {
          v7 = (&off_1806940F0)[v2 + 18];
          goto LABEL_26;
        }
      }
    }
  }
}
