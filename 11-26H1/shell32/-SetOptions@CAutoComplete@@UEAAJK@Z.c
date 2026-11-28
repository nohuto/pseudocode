/*
 * XREFs of ?SetOptions@CAutoComplete@@UEAAJK@Z @ 0x180467DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x180047F84 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::SetOptions(CAutoComplete *this, int a2)
{
  *((_DWORD *)this + 314) = a2;
  CAutoComplete::_SeeWhatsEnabled(this);
  return 0LL;
}
