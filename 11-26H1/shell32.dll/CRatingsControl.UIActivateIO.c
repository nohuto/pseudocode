/*
 * XREFs of ?UIActivateIO@CRatingsControl@@UEAAJHPEAUtagMSG@@@Z
 * Callers:
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::UIActivateIO(HWND *this, int a2, struct tagMSG *a3)
{
  if ( a2 )
  {
    SetFocus(this[12]);
  }
  return 0LL;
}
