/*
 * XREFs of ??1cloud_store@wil@@QEAA@XZ @ 0x18023FD7C
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x180241B84 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$0 @ 0x1803C4ECB (_AppCustomizedMenuMap--LoadSettingsDataOnDemand_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 */

void __fastcall wil::cloud_store::~cloud_store(wil::cloud_store *this)
{
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)this + 24);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)this);
}
