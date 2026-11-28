/*
 * XREFs of ??1?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAA@XZ @ 0x180040E00
 * Callers:
 *     ??_G?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18022C370 (--_G-$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@.c)
 *     _CFileUpdateResult::CFileUpdateResult_::_1_::dtor$1 @ 0x1803E17DE (_CFileUpdateResult--CFileUpdateResult_--_1_--dtor$1.c)
 *     _CFileUpdateResult::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1803E18C8 (_CFileUpdateResult--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_54af261350b1b395b764e00433c987d4___::CTaskWrapper__lambda_54af261350b1b395b764e00433c987d4____::_1_::dtor$0 @ 0x1804F5A5D (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_54af261350b1b395b764e00433c987d4___--CTask.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_06e2f4f7e6e36bbef7dae7a7ccae5445___::CTaskWrapper__lambda_06e2f4f7e6e36bbef7dae7a7ccae5445____::_1_::dtor$0 @ 0x18056B7C5 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_06e2f4f7e6e36bbef7dae7a7ccae5445___--CTask.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::~ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = -1073741823;
}
