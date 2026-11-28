/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSubGroupFactory@GridGrouping@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1802BDB64
 * Callers:
 *     ??$Make@VCInstallOrderSubGroupFactory@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInstallOrderSubGroupFactory@GridGrouping@@@12@XZ @ 0x1802BD79C (--$Make@VCInstallOrderSubGroupFactory@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCInst.c)
 *     ??$Make@VCMFUSubGroupFactory@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMFUSubGroupFactory@GridGrouping@@@12@XZ @ 0x1802BDA3C (--$Make@VCMFUSubGroupFactory@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMFUSubGroupFa.c)
 *     ??$Make@VCNameSubGroupFactory@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNameSubGroupFactory@GridGrouping@@@12@XZ @ 0x1802BDAD4 (--$Make@VCNameSubGroupFactory@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCNameSubGroup.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,GridGrouping::CSubGroupFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,GridGrouping::CSubGroupFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  *(_QWORD *)(a1 + 8) = 0LL;
  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &GridGrouping::CSubGroupFactory::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,GridGrouping::CSubGroupFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
