/*
 * XREFs of _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$8 @ 0x1803C1400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  return Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((void **)(a2 + 104));
}
