/*
 * XREFs of ??1?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD608
 * Callers:
 *     _Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_c0f628ebb7d6f4e3e6e4e8592bebb598____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::Run_::_1_::dtor$1 @ 0x180166774 (_Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__la_ea_180166774.c)
 *     _CCachedLaunchUriRequest::_scalar_deleting_destructor__::_1_::dtor$4 @ 0x1801E3328 (_CCachedLaunchUriRequest--_scalar_deleting_destructor__--_1_--dtor$4.c)
 *     _Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_d0b6e7eb8775ba1826021e0c65b4ca4b____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::Run_::_1_::dtor$1 @ 0x1801E6831 (_Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__la_ea_1801E6831.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::~ComPtr<Windows::System::ILauncherOptions>(
        CLauncherOptions **a1)
{
  return Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::InternalRelease(a1);
}
