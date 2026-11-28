/*
 * XREFs of _CImmersiveMonitorManager::_ReconcileMonitor_::_1_::dtor$6 @ 0x1803BE9A7
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x180100C30 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall CImmersiveMonitorManager::_ReconcileMonitor_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(CXHHostAppManagerBase **)(a2 + 80));
}
