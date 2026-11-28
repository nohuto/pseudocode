/*
 * XREFs of ?SetHostControlHasFocusOverride@CImeEventHelper@@UEAAXH@Z @ 0x180567E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImeEventHelper::SetHostControlHasFocusOverride(CImeEventHelper *this, int a2)
{
  *((_DWORD *)this + 46) = 2 - (a2 != 0);
}
