/*
 * XREFs of ??0CItemInstallOrderSortData@GridGrouping@@QEAA@XZ @ 0x1802C0ECC
 * Callers:
 *     ?_GetDataFromSource@CItemInstallOrderSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C2F90 (-_GetDataFromSource@CItemInstallOrderSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

GridGrouping::CItemInstallOrderSortData *__fastcall GridGrouping::CItemInstallOrderSortData::CItemInstallOrderSortData(
        GridGrouping::CItemInstallOrderSortData *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  GridGrouping::CItemInstallOrderSortData *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &IBackgroundActivator::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::IItemInstallOrderSortData,GridGrouping::IItemSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 3) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_DWORD *)this + 7) = 0;
  *(_QWORD *)this = &GridGrouping::CItemInstallOrderSortData::`vftable';
  result = this;
  *((_BYTE *)this + 24) = 0;
  return result;
}
