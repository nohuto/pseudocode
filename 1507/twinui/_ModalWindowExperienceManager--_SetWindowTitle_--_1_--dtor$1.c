/*
 * XREFs of _ModalWindowExperienceManager::_SetWindowTitle_::_1_::dtor$1 @ 0x1804FD50C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::_SetWindowTitle_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(a2 + 64));
}
