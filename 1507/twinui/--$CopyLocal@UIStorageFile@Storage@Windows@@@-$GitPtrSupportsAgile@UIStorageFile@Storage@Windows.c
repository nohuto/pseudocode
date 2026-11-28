/*
 * XREFs of ??$CopyLocal@UIStorageFile@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E0D8C
 * Callers:
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1801E6760 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_@@@.c)
 *     ?Get@?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAPEAUIStorageFile@Storage@3@@Z @ 0x180405A20 (-Get@-$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAPEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E3E9C (-CopyLocal@-$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJAEBU_GUI.c)
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::CopyLocal<Windows::Storage::IStorageFile>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::CopyLocal(a1, v4, a2);
}
