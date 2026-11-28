/*
 * XREFs of ?IsImeWin8Compatible@CImeEventHelper@@UEAAHXZ @ 0x180566F70
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureWin8CompatibleAndLoadAlternativeProvider@CImeEventHelper@@AEAAXXZ @ 0x180568924 (-_EnsureWin8CompatibleAndLoadAlternativeProvider@CImeEventHelper@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CImeEventHelper::IsImeWin8Compatible(CImeEventHelper *this)
{
  CImeEventHelper::_EnsureWin8CompatibleAndLoadAlternativeProvider(this);
  return *((_DWORD *)this + 68) == 1;
}
