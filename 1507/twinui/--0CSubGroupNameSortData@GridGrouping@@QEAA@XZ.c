/*
 * XREFs of ??0CSubGroupNameSortData@GridGrouping@@QEAA@XZ @ 0x1802C1204
 * Callers:
 *     ?Create@CSubGroupNameSortData@GridGrouping@@SAJPEBG0PEAPEAUISubGroupSortData@2@@Z @ 0x1802C1694 (-Create@CSubGroupNameSortData@GridGrouping@@SAJPEBG0PEAPEAUISubGroupSortData@2@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

GridGrouping::CSubGroupNameSortData *__fastcall GridGrouping::CSubGroupNameSortData::CSubGroupNameSortData(
        GridGrouping::CSubGroupNameSortData *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  GridGrouping::CSubGroupNameSortData *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &ILauncherStateConsumer::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupNameSortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 3) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &GridGrouping::CSubGroupNameSortData::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  return result;
}
