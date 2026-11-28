/*
 * XREFs of _Microsoft::Diagnostics::CEscalationWorkItem::CopyOutputDirectory_::_1_::dtor$6 @ 0x1800E5079
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Microsoft::Diagnostics::CEscalationWorkItem::CopyOutputDirectory_::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<_SID,LocalFreeDeleter>::~unique_ptr<_SID,LocalFreeDeleter>((void **)(a2 + 64));
}
