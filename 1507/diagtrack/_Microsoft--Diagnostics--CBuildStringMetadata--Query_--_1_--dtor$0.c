/*
 * XREFs of _Microsoft::Diagnostics::CBuildStringMetadata::Query_::_1_::dtor$0 @ 0x1800E5354
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CBuildStringMetadata::Query_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  utl::lock_guard<utl::recursive_mutex>::~lock_guard<utl::recursive_mutex>((LPCRITICAL_SECTION *)(a2 + 64));
}
