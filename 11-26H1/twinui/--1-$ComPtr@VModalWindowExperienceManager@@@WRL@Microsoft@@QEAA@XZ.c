/*
 * XREFs of ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18000EFB4
 * Callers:
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$0 @ 0x1803BD621 (_ModalExperienceManagerCF--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ModalWindowExperienceManager_ModalWindowExperienceManager_unsigned_short_const_(&)[53]__GUID_const_&__::_1_::dtor$2 @ 0x1803BD668 (_Microsoft--WRL--Details--MakeAndInitialize_ModalWindowExperienceManager_ModalWindo_ea_1803BD668.c)
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882_____lambda_21606eb74f5d2ea88418dbfe02af0882____::_1_::dtor$5 @ 0x1803C5781 (_Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ea_1803C5781.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$5 @ 0x1803C58E2 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$5 @ 0x1803C592A (_ModalWindowExperienceManager--ShowForContractWithPlugin_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$4 @ 0x1803C5972 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$32 @ 0x1803C5A8C (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$32.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$93 @ 0x1803C5AB0 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$93.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::~ComPtr<ModalWindowExperienceManager>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1);
}
