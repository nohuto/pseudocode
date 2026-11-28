/*
 * XREFs of ?DoMethod@CGridTileElementScrollItemProxy@@UEAAJHPEAD@Z @ 0x1803574B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x1801CD718 (--1TileEvent@@UEAA@XZ.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CGridTileElementScrollItemProxy::DoMethod(CGridTileElementScrollItemProxy *this, int a2, char *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  DirectUI::Element *v6; // rcx
  void **v8; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+58h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  v4 = -2147467259;
  if ( a2 == 42 )
  {
    v5 = element_interface_cast<IBaseTileElement>(*((_QWORD *)this + 1));
    if ( v5 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v8 = &TileSetFocusEvent::`vftable';
      (*(void (__fastcall **)(__int64, void ***))(*(_QWORD *)v5 + 48LL))(v5, &v8);
      v6 = (DirectUI::Element *)*((_QWORD *)this + 1);
      v10 = TileScrollIntoViewEvent::TileScrollIntoView;
      DirectUI::Element::FireEvent(v6, (struct DirectUI::Event *)v9, 1, 0);
      v4 = 0;
      TileEvent::~TileEvent((TileEvent *)&v8);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
