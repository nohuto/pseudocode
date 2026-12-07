/*
 * XREFs of ?SwitchItemDragEnded@CAsyncSwitchItemController@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$CallControllerAsync@UISwitchItemController@@$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXXZ@Z
 */

void __fastcall CAsyncSwitchItemController::SwitchItemDragEnded(
        CAsyncSwitchItemController *this,
        volatile signed __int32 *a2)
{
  AsyncControllerHelpers::CallControllerAsync<ISwitchItemController,>(
    (int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
    a2);
}
