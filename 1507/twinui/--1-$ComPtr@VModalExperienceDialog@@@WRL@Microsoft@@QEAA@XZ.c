/*
 * XREFs of ??1?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAA@XZ @ 0x1804F6398
 * Callers:
 *     _ViewInfo::ViewInfo_::_1_::dtor$3 @ 0x1804F6220 (_ViewInfo--ViewInfo_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$9 @ 0x1804FE031 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::~ComPtr<ModalExperienceDialog>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(a1);
}
