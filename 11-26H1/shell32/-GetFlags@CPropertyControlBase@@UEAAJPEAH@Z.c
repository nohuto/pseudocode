/*
 * XREFs of ?GetFlags@CPropertyControlBase@@UEAAJPEAH@Z @ 0x18016F500
 * Callers:
 *     ?GetFlags@CPropertyControlBase@@W7EAAJPEAH@Z @ 0x180434F90 (-GetFlags@CPropertyControlBase@@W7EAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::GetFlags(CPropertyControlBase *this, int *a2)
{
  *a2 = *((_DWORD *)this + 20);
  return 0LL;
}
