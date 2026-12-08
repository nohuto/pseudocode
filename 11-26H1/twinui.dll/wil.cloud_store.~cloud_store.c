/*
 * XREFs of ??1cloud_store@wil@@QEAA@XZ
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$0
 * Callees:
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 */

void __fastcall wil::cloud_store::~cloud_store(wil::cloud_store *this)
{
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((HSTRING_HEADER *)this + 1);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((HSTRING_HEADER *)this);
}
