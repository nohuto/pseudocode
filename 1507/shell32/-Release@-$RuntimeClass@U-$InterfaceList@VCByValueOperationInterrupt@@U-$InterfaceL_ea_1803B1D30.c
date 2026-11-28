/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConflictInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803B1D30
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConfirmationInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18016F410 (-Release@-$RuntimeClass@U-$InterfaceList@VCByValueOperationInterrupt@@U-$InterfaceList@UIConfirm.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConflictInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18016F420 (-Release@-$RuntimeClass@U-$InterfaceList@VCByValueOperationInterrupt@@U-$InterfaceList@UIConflic.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConflictInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18016F430 (-Release@-$RuntimeClass@U-$InterfaceList@VCByValueOperationInterrupt@@U-$InterfaceL_ea_18016F430.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConflictInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WGA@EAAKXZ @ 0x18016F440 (-Release@-$RuntimeClass@U-$InterfaceList@VCByValueOperationInterrupt@@U-$InterfaceL_ea_18016F440.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CByValueOperationInterrupt,Microsoft::WRL::Details::InterfaceList<IConflictInterrupt,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 108), a2);
  if ( !v3 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 104LL))(a1 + 32, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
