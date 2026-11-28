/*
 * XREFs of ??0?$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z @ 0x1804B7E84
 * Callers:
 *     ??$MakeAsyncOperation@V?$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Internal@Windows@@PEAUIRandomAccessStreamWithContentType@Streams@Storage@3@VComTaskPoolHandler@23@V_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@1@W4TrustLevel@@AEBV_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_@@@Z @ 0x1803B3358 (--$MakeAsyncOperation@V-$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@S.c)
 *     ?GetThumbnailAsync@CContactInformation@@UEAAJPEAPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803C3020 (-GetThumbnailAsync@CContactInformation@@UEAAJPEAPEAU-$IAsyncOperation@PEAUIRandomAccessStreamWit.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x1803F11E0 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUI_ea_1803F11E0.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_6858f1920a4a0746c279a09cbd7dcc07_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_6858f1920a4a0746c279a09cbd7dcc07_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_6858f1920a4a0746c279a09cbd7dcc07_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_6858f1920a4a0746c279a09cbd7dcc07_@@@Z @ 0x1804B78D0 (--$Make@V-$CTaskWrapper@V_lambda_6858f1920a4a0746c279a09cbd7dcc07_@@@ComTaskPool@Internal@Window.c)
 *     ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x1804B86A0 (-NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ.c)
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_fa3970137b42e84e76d0fd183012e306_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIShellItem@@U5@@Internal@Windows@@QEAA@PEAUIShellItem@@0AEBV_lambda_fa3970137b42e84e76d0fd183012e306_@@@Z @ 0x1804B9FE8 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_fa3970137b42e84e76d0fd183012e306_@@@In.c)
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1804BAD20 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 */

AgileGitPtr *__fastcall CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(
        AgileGitPtr *a1,
        const struct AgileGitPtr *a2)
{
  AgileGitPtr::AgileGitPtr(a1, a2);
  *((_QWORD *)a1 + 1) = *((_QWORD *)a2 + 1);
  return a1;
}
