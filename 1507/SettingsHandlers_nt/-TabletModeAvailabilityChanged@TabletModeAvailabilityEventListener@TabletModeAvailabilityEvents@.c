/*
 * XREFs of ?TabletModeAvailabilityChanged@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAJH@Z @ 0x180062B50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::TabletModeAvailabilityChanged(
        TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *this,
        unsigned int a2)
{
  void (__fastcall ***v2)(_QWORD, _QWORD); // rdi

  v2 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)this + 3);
  if ( v2 )
    (**v2)(*((_QWORD *)this + 3), a2);
  return 0LL;
}
