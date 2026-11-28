/*
 * XREFs of ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@QEAA@PEAUIStorageFile@Storage@2@PEAUILauncherOptions@System@2@AEBV_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_@@@Z @ 0x1801E1EA0
 * Callers:
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@V_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAUIStorageFile@Storage@1@PEAUILauncherOptions@System@1@AEBV_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_@@@Z @ 0x1801E19DC (--$MakeStagedAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIS.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x1800216B8 (--$Initialize@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@.c)
 *     ??$Initialize@UIStorageFile@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAUIStorageFile@Storage@2@@Z @ 0x1801E1198 (--$Initialize@UIStorageFile@Storage@Windows@@@-$GitPtrSupportsAgile@UIStorageFile@Storage@Window.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions>::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions>(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        __int64 a4)
{
  __int64 v7; // rax
  int v8; // eax

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v7 = *(_QWORD *)(a4 + 24);
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a1 + 56) = v7;
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a4 + 32);
  *(_BYTE *)(a1 + 68) = *(_BYTE *)(a4 + 36);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 72),
    (const struct Windows::Internal::AsyncWindowOperation *)(a4 + 40));
  v8 = Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::Initialize<Windows::Storage::IStorageFile>(
         (__int64 *)(a1 + 16),
         a2);
  *(_DWORD *)(a1 + 8) = v8;
  if ( v8 >= 0 )
    v8 = Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::Initialize<Windows::System::ILauncherOptions>(
           (IAgileReference **)(a1 + 24),
           a3);
  *(_DWORD *)(a1 + 8) = v8;
  return a1;
}
