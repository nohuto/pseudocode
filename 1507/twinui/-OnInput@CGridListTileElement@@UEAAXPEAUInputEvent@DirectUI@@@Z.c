/*
 * XREFs of ?OnInput@CGridListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180359510
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_ShouldFilterInput@CTileElement@@SA_NPEAUInputEvent@DirectUI@@PEAVCCrossSlideGestureProvider@@PEAVTouchButton@3@@Z @ 0x18034D534 (-s_ShouldFilterInput@CTileElement@@SA_NPEAUInputEvent@DirectUI@@PEAVCCrossSlideGestureProvider@@.c)
 *     ?_UpdateSelectionAndHoverColors@CGridListTileElement@@AEAAXXZ @ 0x18035AE98 (-_UpdateSelectionAndHoverColors@CGridListTileElement@@AEAAXXZ.c)
 *     ?_UpdateTooltip@CGridListTileElement@@AEAAXXZ @ 0x18035B218 (-_UpdateTooltip@CGridListTileElement@@AEAAXXZ.c)
 *     ?OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18057E4E0 (-OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 */

void __fastcall CGridListTileElement::OnInput(CGridListTileElement *this, struct DirectUI::InputEvent *a2)
{
  bool v4; // al
  char ShouldFilterInput; // bl
  __int64 v6; // rdi
  __int64 v7; // rdi
  CTileTapBehavior *v8; // rcx

  if ( (*((_DWORD *)a2 + 4) == 3 || !*((_DWORD *)a2 + 4)) && !*((_BYTE *)this + 755) )
  {
    *((_BYTE *)this + 755) = 1;
    CGridListTileElement::_UpdateTooltip(this);
  }
  if ( *((_DWORD *)a2 + 4) == 3
    && *((_DWORD *)a2 + 5) == 4
    && *((_DWORD *)a2 + 16)
    && *(_BYTE *)(*((_QWORD *)this + 58) + 84LL) )
  {
    DirectUI::TouchButton::CancelClick(this, 3LL);
  }
  if ( !*((_DWORD *)a2 + 4)
    && !*((_DWORD *)a2 + 5)
    && !*((_BYTE *)this + 754)
    && DirectUI::Element::GetMouseWithin(this) != *((_BYTE *)this + 754) )
  {
    *((_BYTE *)this + 754) = 1;
    CGridListTileElement::_UpdateSelectionAndHoverColors(this);
  }
  v4 = 0;
  if ( *((_DWORD *)a2 + 4) == 1 )
    v4 = *((_WORD *)a2 + 16) == 32;
  if ( (*((_BYTE *)a2 + 24) & 3) != 0 && (*((_BYTE *)a2 + 24) & 0xC) == 0 && *((_DWORD *)a2 + 4) <= 1u )
    v4 = 1;
  if ( v4 )
  {
    DirectUI::Element::OnInput(this, a2);
  }
  else
  {
    ShouldFilterInput = CTileElement::s_ShouldFilterInput(a2, 0LL, this);
    if ( ShouldFilterInput )
      *((_BYTE *)a2 + 8) = 1;
    else
      DirectUI::TouchButton::OnInput(this, a2);
    if ( *((_BYTE *)a2 + 8) && !ShouldFilterInput )
    {
      v6 = *((_QWORD *)this + 57);
      if ( v6 )
        (*(void (__fastcall **)(__int64, CGridListTileElement *, struct DirectUI::InputEvent *))(*(_QWORD *)(v6 + 16)
                                                                                               + 88LL))(
          v6 + 16,
          this,
          a2);
      v7 = *((_QWORD *)this + 58);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD, CGridListTileElement *, struct DirectUI::InputEvent *))(*(_QWORD *)v7 + 88LL))(
          *((_QWORD *)this + 58),
          this,
          a2);
      v8 = (CTileTapBehavior *)*((_QWORD *)this + 60);
      if ( v8 )
        CTileTapBehavior::OnInput(v8, this, a2);
    }
  }
}
