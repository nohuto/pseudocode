/*
 * XREFs of _lambda_1b91a7a6515db6d6d798acc687776bab_::__lambda_1b91a7a6515db6d6d798acc687776bab_
 * Callers:
 *     ?DragCompleteWorker@CAppViewManager@@AEAAJAEBU_GUID@@UtagPOINT@@@Z
 *     ?SetAppStateForViews@CApplicationViewManager@@AEAAJPEAUIObjectArray@@W4APPLICATION_DESIRED_STATE@@@Z
 *     _CApplicationViewManager::SetAppStateForViews_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall lambda_1b91a7a6515db6d6d798acc687776bab_::__lambda_1b91a7a6515db6d6d798acc687776bab_(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1);
}
