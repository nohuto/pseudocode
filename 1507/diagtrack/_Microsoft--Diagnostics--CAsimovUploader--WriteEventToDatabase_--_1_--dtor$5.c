/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::WriteEventToDatabase_::_1_::dtor$5 @ 0x1800E59E3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::WriteEventToDatabase_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(a2 + 32);
}
