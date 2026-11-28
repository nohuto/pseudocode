/*
 * XREFs of ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180343050
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_ShouldFilterInput@CTileElement@@SA_NPEAUInputEvent@DirectUI@@PEAVCCrossSlideGestureProvider@@PEAVTouchButton@3@@Z @ 0x18034D534 (-s_ShouldFilterInput@CTileElement@@SA_NPEAUInputEvent@DirectUI@@PEAVCCrossSlideGestureProvider@@.c)
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18034D950 (-OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180580DB0 (-OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 */

void __fastcall CAppListTileElement::OnInput(CAppListTileElement *this, struct DirectUI::InputEvent *a2)
{
  CCrossSlideGestureProvider *v4; // rcx
  __int64 v5; // rdi
  CAppListTileRearrangeBehavior *v6; // rcx

  if ( CTileElement::s_ShouldFilterInput(a2, *((struct CCrossSlideGestureProvider **)this + 49), 0LL) )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
  else
  {
    v4 = (CCrossSlideGestureProvider *)*((_QWORD *)this + 49);
    if ( v4 )
      CCrossSlideGestureProvider::OnInput(v4, this, a2);
    if ( !*((_BYTE *)a2 + 8) )
    {
      v5 = *((_QWORD *)this + 50);
      if ( v5 )
        (*(void (__fastcall **)(__int64, CAppListTileElement *, struct DirectUI::InputEvent *))(*(_QWORD *)(v5 + 8)
                                                                                              + 88LL))(
          v5 + 8,
          this,
          a2);
      if ( !*((_BYTE *)a2 + 8) )
      {
        v6 = (CAppListTileRearrangeBehavior *)*((_QWORD *)this + 51);
        if ( v6 )
          CAppListTileRearrangeBehavior::OnInput(v6, this, a2);
        if ( !*((_BYTE *)a2 + 8) )
          DirectUI::TouchButton::OnInput(this, a2);
      }
    }
  }
}
