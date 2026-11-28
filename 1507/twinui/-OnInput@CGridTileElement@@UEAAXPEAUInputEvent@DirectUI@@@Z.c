/*
 * XREFs of ?OnInput@CGridTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180347110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OnInput@CTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803445C0 (-OnInput@CTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?OnInput@CTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18034C150 (-OnInput@CTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?s_ShouldFilterInput@CTileElement@@SA_NPEAUInputEvent@DirectUI@@PEAVCCrossSlideGestureProvider@@PEAVTouchButton@3@@Z @ 0x18034D534 (-s_ShouldFilterInput@CTileElement@@SA_NPEAUInputEvent@DirectUI@@PEAVCCrossSlideGestureProvider@@.c)
 */

void __fastcall CGridTileElement::OnInput(CGridTileElement *this, struct DirectUI::InputEvent *a2)
{
  bool v4; // al
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  CTileRearrangeBehavior *v8; // rcx

  if ( *((_QWORD *)a2 + 2) == 0x400000003LL && *((_DWORD *)a2 + 16) && *(_BYTE *)(*((_QWORD *)this + 81) + 84LL) )
    DirectUI::TouchButton::CancelClick(this, 3LL);
  v4 = 0;
  if ( *((_DWORD *)a2 + 4) == 1 )
    v4 = *((_WORD *)a2 + 16) == 32;
  if ( (*((_BYTE *)a2 + 24) & 3) != 0 && (*((_BYTE *)a2 + 24) & 0xC) == 0 && *((_DWORD *)a2 + 4) <= 1u )
    v4 = 1;
  if ( v4 )
  {
    DirectUI::Element::OnInput(this, a2);
  }
  else if ( CTileElement::s_ShouldFilterInput(a2, 0LL, this) )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
  else
  {
    CTileElement::OnInput(this, a2);
    if ( *((_BYTE *)a2 + 8) )
    {
      v5 = *((_QWORD *)this + 83);
      if ( v5 )
        (*(void (__fastcall **)(__int64, CGridTileElement *, struct DirectUI::InputEvent *))(*(_QWORD *)(v5 + 16) + 88LL))(
          v5 + 16,
          this,
          a2);
      v6 = *((_QWORD *)this + 84);
      if ( v6 )
        (*(void (__fastcall **)(__int64, CGridTileElement *, struct DirectUI::InputEvent *))(*(_QWORD *)(v6 + 8) + 88LL))(
          v6 + 8,
          this,
          a2);
      v7 = *((_QWORD *)this + 81);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD, CGridTileElement *, struct DirectUI::InputEvent *))(*(_QWORD *)v7 + 88LL))(
          *((_QWORD *)this + 81),
          this,
          a2);
      v8 = (CTileRearrangeBehavior *)*((_QWORD *)this + 79);
      if ( v8 )
        CTileRearrangeBehavior::OnInput(v8, this, a2);
    }
  }
}
