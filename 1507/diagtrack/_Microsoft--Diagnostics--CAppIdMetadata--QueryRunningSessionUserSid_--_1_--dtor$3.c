/*
 * XREFs of _Microsoft::Diagnostics::CAppIdMetadata::QueryRunningSessionUserSid_::_1_::dtor$3 @ 0x1800EA4EC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryRunningSessionUserSid_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<_SID,LocalFreeDeleter>::~unique_ptr<_SID,LocalFreeDeleter>((void **)(a2 + 104));
}
