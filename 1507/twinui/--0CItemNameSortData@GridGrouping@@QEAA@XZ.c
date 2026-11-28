/*
 * XREFs of ??0CItemNameSortData@GridGrouping@@QEAA@XZ @ 0x1802C0F48
 * Callers:
 *     ?Create@CItemNameSortData@GridGrouping@@SAJPEBGPEAPEAUIItemSortData@2@@Z @ 0x1802C1440 (-Create@CItemNameSortData@GridGrouping@@SAJPEBGPEAPEAUIItemSortData@2@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

GridGrouping::CItemNameSortData *__fastcall GridGrouping::CItemNameSortData::CItemNameSortData(
        GridGrouping::CItemNameSortData *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  GridGrouping::CItemNameSortData *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &IMiracastDeviceChallengeListener::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::IItemNameSortData,GridGrouping::IItemSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 3) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &GridGrouping::CItemNameSortData::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  return result;
}
