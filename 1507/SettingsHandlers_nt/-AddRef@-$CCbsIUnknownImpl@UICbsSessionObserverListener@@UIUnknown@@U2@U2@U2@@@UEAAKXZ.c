/*
 * XREFs of ?AddRef@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@UIUnknown@@U2@U2@U2@@@UEAAKXZ @ 0x1801AE2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CCbsIUnknownImpl<ICbsSessionObserverListener,IUnknown,IUnknown,IUnknown,IUnknown>::AddRef(
        volatile signed __int32 *a1)
{
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 40LL))(a1);
  return (unsigned int)_InterlockedIncrement(a1 + 2);
}
