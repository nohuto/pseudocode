/*
 * XREFs of ??1?$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_828328da3c3d16a9c1ee0c7301aa82ab_::operator()_::_1_::dtor$0
 *     _CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow_::_1_::dtor$3
 *     _CSharePickerExperienceManager::PersistentShareShow_::_1_::dtor$2
 *     _ModalWindowExperienceManager::_DismissView_::_1_::dtor$0
 *     _ShareWindowHelpers::IsShareWindowCommandSourceAvailable_::_1_::dtor$2
 *     _TouchpadGestureInputProvider::_RegisterShellPTPListener_::_1_::dtor$0
 *     _TouchpadGestureInputProvider::_RegisterShellPTPListener_::_1_::dtor$2
 *     _TouchpadGestureInputProvider::_RegisterShellPTPListener_::_1_::dtor$3
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>::~ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(a1);
}
