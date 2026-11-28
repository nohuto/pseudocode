/*
 * XREFs of ??$Make@VCContactPickerController@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCContactPickerController@@@12@XZ @ 0x18043E4D4
 * Callers:
 *     ?CContactPickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18043EA4C (-CContactPickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CContactPickerController@@QEAA@XZ @ 0x18043E78C (--0CContactPickerController@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIContactPickerInternal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@U?$InterfaceList@VCPickerController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18043EE70 (-Release@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$01@WRL_ea_18043EE70.c)
 */

// Hidden C++ exception states: #wind=3
CContactPickerController **__fastcall Microsoft::WRL::Details::Make<CContactPickerController>(
        CContactPickerController **a1)
{
  CContactPickerController *v2; // rax
  CContactPickerController *v3; // rdi

  *a1 = 0LL;
  v2 = (CContactPickerController *)operator new(0x578uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CContactPickerController::CContactPickerController(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IContactPickerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
