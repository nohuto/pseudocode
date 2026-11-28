/*
 * XREFs of ?OnKeyTraceUp@CImeEventHelper@@UEAAJ_K_J@Z @ 0x180567230
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdatePossibleFocusLossKeyState@CImeEventHelper@@AEAAX_K_N@Z @ 0x18056909C (-_UpdatePossibleFocusLossKeyState@CImeEventHelper@@AEAAX_K_N@Z.c)
 */

__int64 __fastcall CImeEventHelper::OnKeyTraceUp(CImeEventHelper *this, unsigned __int64 a2)
{
  CImeEventHelper::_UpdatePossibleFocusLossKeyState((CImeEventHelper *)((char *)this - 32), a2, 0);
  return 0LL;
}
