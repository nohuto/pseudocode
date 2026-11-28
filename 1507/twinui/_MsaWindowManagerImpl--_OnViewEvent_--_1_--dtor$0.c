/*
 * XREFs of _MsaWindowManagerImpl::_OnViewEvent_::_1_::dtor$0 @ 0x18037F995
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MsaWindowManagerImpl::_OnViewEvent_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  MSAWindowManagerTelemetry::ViewChangeActivity::~ViewChangeActivity((volatile signed __int32 **)(a2 + 64));
}
