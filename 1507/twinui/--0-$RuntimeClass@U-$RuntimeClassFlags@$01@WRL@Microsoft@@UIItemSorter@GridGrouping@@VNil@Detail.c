/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemSorter@GridGrouping@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1802B96EC
 * Callers:
 *     ??$Make@VCItemMFUSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemMFUSorter@GridGrouping@@@12@XZ @ 0x1802B92B0 (--$Make@VCItemMFUSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemMFUSorter@Grid.c)
 *     ??$Make@VCItemInstallOrderSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemInstallOrderSorter@GridGrouping@@@12@XZ @ 0x1802BD8B0 (--$Make@VCItemInstallOrderSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemInsta.c)
 *     ??$Make@VCItemNameSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemNameSorter@GridGrouping@@@12@XZ @ 0x1802BD9B4 (--$Make@VCItemNameSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemNameSorter@Gr.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,GridGrouping::IItemSorter,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,GridGrouping::IItemSorter,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,GridGrouping::IItemSorter,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
