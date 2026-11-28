/*
 * XREFs of ??1?$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DB0DC
 * Callers:
 *     _TouchpadGestureInputProvider::_RegisterShellPTPListener_::_1_::dtor$0 @ 0x1803BF95D (_TouchpadGestureInputProvider--_RegisterShellPTPListener_--_1_--dtor$0.c)
 *     _TouchpadGestureInputProvider::_RegisterShellPTPListener_::_1_::dtor$2 @ 0x1803BF96F (_TouchpadGestureInputProvider--_RegisterShellPTPListener_--_1_--dtor$2.c)
 *     _TouchpadGestureInputProvider::_RegisterShellPTPListener_::_1_::dtor$3 @ 0x1803BF981 (_TouchpadGestureInputProvider--_RegisterShellPTPListener_--_1_--dtor$3.c)
 *     __lambda_828328da3c3d16a9c1ee0c7301aa82ab_::operator()_::_1_::dtor$0 @ 0x1803C1B88 (__lambda_828328da3c3d16a9c1ee0c7301aa82ab_--operator()_--_1_--dtor$0.c)
 *     _ShareWindowHelpers::IsShareWindowCommandSourceAvailable_::_1_::dtor$2 @ 0x1803C1B9A (_ShareWindowHelpers--IsShareWindowCommandSourceAvailable_--_1_--dtor$2.c)
 *     _CSharePickerExperienceManager::PersistentShareShow_::_1_::dtor$2 @ 0x1803C2BA9 (_CSharePickerExperienceManager--PersistentShareShow_--_1_--dtor$2.c)
 *     _CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow_::_1_::dtor$3 @ 0x1803C56B3 (_CKeyboardOcclusionMitigation--_NotifyTabletModePositionerOfShowWindow_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_DismissView_::_1_::dtor$0 @ 0x1803C59DE (_ModalWindowExperienceManager--_DismissView_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>::~ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(a1);
}
