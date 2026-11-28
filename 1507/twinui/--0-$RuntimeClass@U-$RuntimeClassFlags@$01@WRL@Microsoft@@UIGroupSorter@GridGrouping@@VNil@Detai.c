/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGroupSorter@GridGrouping@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1802B968C
 * Callers:
 *     ??$Make@VCAlphabeticGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAlphabeticGroupSorter@GridGrouping@@@12@XZ @ 0x1802B9000 (--$Make@VCAlphabeticGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAlphabetic.c)
 *     ??$Make@VCCategorySubGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCategorySubGroupSorter@GridGrouping@@@12@XZ @ 0x1802B9114 (--$Make@VCCategorySubGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCategoryS.c)
 *     ??$Make@VCInstallOrderGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInstallOrderGroupSorter@GridGrouping@@@12@XZ @ 0x1802B919C (--$Make@VCInstallOrderGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCInstallO.c)
 *     ??$Make@VCSuitesGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSuitesGroupSorter@GridGrouping@@@12@XZ @ 0x1802B94E4 (--$Make@VCSuitesGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSuitesGroupSor.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,GridGrouping::IGroupSorter,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,GridGrouping::IGroupSorter,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,GridGrouping::IGroupSorter,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
