/*
 * XREFs of _Microsoft::Diagnostics::CETWConsumer::StopConsumingForwarder_::_1_::dtor$2 @ 0x1800E99B4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::StopConsumingForwarder_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(a2 + 80);
}
