/*
 * XREFs of ?CloseAnimationFinished@CAppCrusher@@UEAAXXZ @ 0x18014AF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppCrusher::CloseAnimationFinished(CAppCrusher *this)
{
  *((_DWORD *)this + 48) = 0;
  *((_BYTE *)this + 128) = 0;
}
