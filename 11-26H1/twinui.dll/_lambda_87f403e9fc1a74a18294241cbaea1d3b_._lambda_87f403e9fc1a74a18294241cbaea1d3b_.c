/*
 * XREFs of _lambda_87f403e9fc1a74a18294241cbaea1d3b_::_lambda_87f403e9fc1a74a18294241cbaea1d3b_
 * Callers:
 *     ?_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z
 *     ?_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z
 *     ?InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall lambda_87f403e9fc1a74a18294241cbaea1d3b_::_lambda_87f403e9fc1a74a18294241cbaea1d3b_(
        HSTRING_HEADER *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *v4; // rcx

  a1->Reserved.Reserved1 = (PVOID)a2;
  v4 = (__int64 *)&a1->Reserved.Reserved2[8];
  *v4 = *a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v4);
  return &a1->Reserved.Reserved1;
}
