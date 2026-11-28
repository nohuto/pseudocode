/*
 * XREFs of _Microsoft::Diagnostics::CWERLoggerBase::SendReport_::_1_::dtor$8 @ 0x1800E0D9C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CWERLoggerBase::SendReport_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(a2 + 120);
}
