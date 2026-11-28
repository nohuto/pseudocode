/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModeAvailabilityChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800056F0
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAUITabletModeController@@QEAVShellModeToggle@ShellMode@SystemSettings@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@$$QEAPEAUITabletModeController@@$$QEBQEAVShellModeToggle@ShellMode@SystemSettings@@@Z @ 0x1800030E0 (--$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAU.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z @ 0x180214A50 (-SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModeAvailabilityChangeListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        int *a1)
{
  unsigned int result; // eax
  unsigned int v3; // edi

  result = ATL::SafeDecrementReferenceMultiThread(a1 + 3);
  v3 = result;
  if ( !result )
  {
    if ( a1 )
      (*(void (__fastcall **)(int *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    return v3;
  }
  return result;
}
