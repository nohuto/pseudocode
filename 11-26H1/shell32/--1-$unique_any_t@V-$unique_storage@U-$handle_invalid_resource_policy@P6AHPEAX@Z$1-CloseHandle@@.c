/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801D53E0
 * Callers:
 *     _TranscodeCache::Write_::_1_::dtor$0 @ 0x1805D1766 (_TranscodeCache--Write_--_1_--dtor$0.c)
 *     _CMtPtLocal::GetBusType_::_1_::dtor$0 @ 0x1805D1A4F (_CMtPtLocal--GetBusType_--_1_--dtor$0.c)
 *     _IsUserAdminMember_::_1_::dtor$0 @ 0x1805D354E (_IsUserAdminMember_--_1_--dtor$0.c)
 *     _CItemCollectionSink::GetCountOnBackgroundThread_::_1_::dtor$0 @ 0x1805D47E3 (_CItemCollectionSink--GetCountOnBackgroundThread_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        __int64 a1)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(a1);
}
