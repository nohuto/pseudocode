/*
 * XREFs of ?CloseAnimationStarted@CAppCrusher@@UEAAXXZ @ 0x18014AF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppCrusher::CloseAnimationStarted(CAppCrusher *this)
{
  *((_BYTE *)this + 128) = 1;
}
