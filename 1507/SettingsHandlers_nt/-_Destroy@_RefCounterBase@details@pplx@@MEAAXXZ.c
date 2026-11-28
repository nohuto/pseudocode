/*
 * XREFs of ?_Destroy@_RefCounterBase@details@pplx@@MEAAXXZ @ 0x180107950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall pplx::details::_RefCounterBase::_Destroy(pplx::details::_RefCounterBase *this)
{
  if ( this )
    (**(void (__fastcall ***)(pplx::details::_RefCounterBase *, __int64))this)(this, 1LL);
}
