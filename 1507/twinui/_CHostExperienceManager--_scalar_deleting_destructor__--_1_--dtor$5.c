/*
 * XREFs of _CHostExperienceManager::_scalar_deleting_destructor__::_1_::dtor$5 @ 0x18016422F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CHostExperienceManager::_scalar_deleting_destructor__::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((void **)(*(_QWORD *)(a2 + 64) + 280LL));
}
