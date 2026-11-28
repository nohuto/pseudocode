/*
 * XREFs of ?UIActivateIO@CRatingsControl@@UEAAJHPEAUtagMSG@@@Z @ 0x18036A7C0
 * Callers:
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x18036B99C (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::UIActivateIO(HWND *this, int a2, struct tagMSG *a3)
{
  if ( a2 )
    SetFocus(this[12]);
  return 0LL;
}
