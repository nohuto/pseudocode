/*
 * XREFs of ?OnInput@CFeedbackDUIHost@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18026C760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CFeedbackDUIHost::OnInput(CFeedbackDUIHost *this, struct DirectUI::InputEvent *a2)
{
  DirectUI::TouchHWNDElement::OnInput(this, a2);
}
