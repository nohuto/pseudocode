/*
 * XREFs of ??1?$ComPtr@UIAssocHandlerInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x18017DEF4
 * Callers:
 *     _CAssocHandler::s_AdjustPromptCount_::_1_::dtor$4 @ 0x1805D00A1 (_CAssocHandler--s_AdjustPromptCount_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IAssocHandlerInfo>::~ComPtr<IAssocHandlerInfo>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(a1);
}
