/*
 * XREFs of _Microsoft::Diagnostics::CEscalationWorkItem::CreateTempDirectory_::_1_::dtor$3 @ 0x1800E4FDD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Microsoft::Diagnostics::CEscalationWorkItem::CreateTempDirectory_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<_SID,LocalFreeDeleter>::~unique_ptr<_SID,LocalFreeDeleter>((void **)(a2 + 40));
}
