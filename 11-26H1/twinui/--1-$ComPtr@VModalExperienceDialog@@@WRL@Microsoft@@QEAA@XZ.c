/*
 * XREFs of ??1?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAA@XZ @ 0x1801059FC
 * Callers:
 *     _ModalWindowExperienceManager::OnPositionChanged_::_1_::dtor$2 @ 0x1803BEBAE (_ModalWindowExperienceManager--OnPositionChanged_--_1_--dtor$2.c)
 *     _ViewInfo::ViewInfo_::_1_::dtor$3 @ 0x1803C07E4 (_ViewInfo--ViewInfo_--_1_--dtor$3.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalExperienceDialog_ModalExperienceDialog_ModalWindowExperienceManager___std::shared_ptr_ViewInfoAuto__&_enum_ModalExperienceDialogConfigFlags_&__::_1_::dtor$2 @ 0x1803C57A9 (_Microsoft--WRL--Details--MakeAndInitialize_ModalExperienceDialog_ModalExperienceDialog_ModalWin.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$25 @ 0x1803C5A7A (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$25.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::~ComPtr<ModalExperienceDialog>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(a1);
}
