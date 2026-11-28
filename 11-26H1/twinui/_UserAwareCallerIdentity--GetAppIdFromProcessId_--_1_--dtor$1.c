/*
 * XREFs of _UserAwareCallerIdentity::GetAppIdFromProcessId_::_1_::dtor$1 @ 0x1803C2AFE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall UserAwareCallerIdentity::GetAppIdFromProcessId_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((void **)(a2 + 64));
}
