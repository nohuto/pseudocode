/*
 * XREFs of ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF61C
 * Callers:
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$0 @ 0x1801648BD (_ModalExperienceManagerCF--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalWindowExperienceManager_ModalWindowExperienceManager_unsigned_short_const_(&___ptr64)[45]__GUID_const_&___ptr64__::_1_::dtor$0 @ 0x1801648CF (_Microsoft--WRL--Details--MakeAndInitialize_ModalWindowExperienceManager_ModalWindowExperienceMa.c)
 *     __lambda_54af261350b1b395b764e00433c987d4_::_lambda_54af261350b1b395b764e00433c987d4__::_1_::dtor$0 @ 0x1804F5879 (__lambda_54af261350b1b395b764e00433c987d4_--_lambda_54af261350b1b395b764e00433c987d4__--_1_--dto.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_54af261350b1b395b764e00433c987d4___::CTaskWrapper__lambda_54af261350b1b395b764e00433c987d4____::_1_::dtor$2 @ 0x1804F5A69 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_54af261350b1b395b764e00433c98_ea_1804F5A69.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$5 @ 0x1804F9F56 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$10 @ 0x1804FA548 (_ModalWindowExperienceManager--ShowForContractByExtensionID_--_1_--dtor$10.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$4 @ 0x1804FA918 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$13 @ 0x1804FE061 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$13.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::~ComPtr<ModalWindowExperienceManager>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1);
}
