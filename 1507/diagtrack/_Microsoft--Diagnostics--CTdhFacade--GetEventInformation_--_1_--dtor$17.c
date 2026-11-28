/*
 * XREFs of _Microsoft::Diagnostics::CTdhFacade::GetEventInformation_::_1_::dtor$17 @ 0x1800ED440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CTdhFacade::GetEventInformation_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>(a2 + 312);
}
