/*
 * XREFs of _lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_::__lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_ @ 0x1801E28B8
 * Callers:
 *     ??1?$CCallAsyncStagedLambda@V_lambda_4bc32655909a6fb0b43b5ad3b710c459_@@@Internal@Windows@@QEAA@XZ @ 0x1801E29A4 (--1-$CCallAsyncStagedLambda@V_lambda_4bc32655909a6fb0b43b5ad3b710c459_@@@Internal@Windows@@QEAA@.c)
 *     ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_4bc32655909a6fb0b43b5ad3b710c459_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801E3090 (--_E-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_4bc32655909a6fb0b43b5ad3b710c459_@@@I.c)
 *     _Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_d0b6e7eb8775ba1826021e0c65b4ca4b____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::_scalar_deleting_destructor__::_1_::dtor$4 @ 0x1801E3131 (_Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__la_ea_1801E3131.c)
 *     ?_LaunchFileAsync@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E8834 (-_LaunchFileAsync@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@S.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_::_1_::dtor$9 @ 0x1801E8ADB (_CBrokeredLauncher--_LaunchFileAsync_--_1_--dtor$9.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E8B14 (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$9 @ 0x1801E8D82 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$9.c)
 * Callees:
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180020EB0 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_::__lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_(LPVOID *a1)
{
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 5));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 3);
  LocalFree(a1[2]);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(*a1);
}
