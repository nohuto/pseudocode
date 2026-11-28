/*
 * XREFs of ?s_ShouldFilterInput@CTileElement@@SA_NPEAUInputEvent@DirectUI@@PEAVCCrossSlideGestureProvider@@PEAVTouchButton@3@@Z @ 0x18034D534
 * Callers:
 *     ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180343050 (-OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnInput@CGridTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180347110 (-OnInput@CGridTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnInput@CGridListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180359510 (-OnInput@CGridListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IsActivelyCrossSliding@CCrossSlideGestureProvider@@QEAA_NPEAI@Z @ 0x180580BF4 (-IsActivelyCrossSliding@CCrossSlideGestureProvider@@QEAA_NPEAI@Z.c)
 *     ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180580DB0 (-OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 */

char __fastcall CTileElement::s_ShouldFilterInput(
        struct DirectUI::InputEvent *a1,
        struct CCrossSlideGestureProvider *this,
        struct DirectUI::TouchButton *a3)
{
  char v3; // bl
  CCrossSlideGestureProvider *v6; // rcx
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v8 = 0;
  if ( !this || !CCrossSlideGestureProvider::IsActivelyCrossSliding(this, &v8) )
  {
    if ( !a3 || !DirectUI::TouchButton::GetPressed(a3) )
      return v3;
    if ( *((_DWORD *)a1 + 4) || (unsigned int)DirectUI::TouchButton::GetClickDevice(a3) != 3 )
    {
      if ( *((_DWORD *)a1 + 4) == 3 )
        return (unsigned int)DirectUI::TouchButton::GetClickDevice(a3) == 2;
      return v3;
    }
    if ( GetCurrentInputMessageSource(&inputMessageSource) && inputMessageSource.deviceType != IMDT_MOUSE )
      return v3;
    return 1;
  }
  if ( !*((_DWORD *)a1 + 4) )
    return 1;
  if ( *((_DWORD *)a1 + 4) == 3 )
  {
    if ( *((_DWORD *)a1 + 5) == 1 )
    {
      CCrossSlideGestureProvider::OnInput(v6, a3, a1);
      return 1;
    }
    if ( *((_DWORD *)a1 + 10) != v8 )
      return 1;
  }
  return v3;
}
