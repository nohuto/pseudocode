/*
 * XREFs of ?RemoveContentState@CEndpointResourceStateManager@@QEAAXPEAVCContentResourceState@@@Z
 * Callers:
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 *     ?RemoveAllResourceStates@CEndpointResourceStateManager@@QEAAXXZ
 *     ?RemoveContent@CFlipManager@@QEAAJ_KPEAPEAVCDisableScanoutToken@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CEndpointResourceStateManager::RemoveContentState(
        CEndpointResourceStateManager *this,
        struct CContentResourceState *a2)
{
  (*(void (__fastcall **)(struct CContentResourceState *))(*(_QWORD *)a2 + 24LL))(a2);
}
