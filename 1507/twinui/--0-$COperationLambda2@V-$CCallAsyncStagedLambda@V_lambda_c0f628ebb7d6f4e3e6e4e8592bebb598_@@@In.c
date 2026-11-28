/*
 * XREFs of ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@@Internal@Windows@@QEAA@PEAUIUriRuntimeClass@Foundation@2@PEAUILauncherOptions@System@2@AEBV_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@Z @ 0x180020B1C
 * Callers:
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@V_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAUIUriRuntimeClass@41@PEAUILauncherOptions@System@1@AEBV_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@Z @ 0x18001F62C (--$MakeStagedAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIU.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x1800216B8 (--$Initialize@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions>::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions>(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  IAgileReference **v8; // rsi
  __int64 v9; // rax
  HRESULT AgileReference; // ebx
  IAgileReference *v11; // rdx
  IAgileReference *ppAgileReference; // [rsp+78h] [rbp+20h] BYREF

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>::`vftable';
  *(_QWORD *)a1 = &Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions>::`vftable';
  v8 = (IAgileReference **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v9 = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a1 + 40) = v9;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a4 + 16);
  *(_BYTE *)(a1 + 52) = *(_BYTE *)(a4 + 20);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 56),
    (const struct Windows::Internal::AsyncWindowOperation *)(a4 + 24));
  *(_BYTE *)(a1 + 88) = *(_BYTE *)(a4 + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
                       a2,
                       &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v11 = *v8;
      *v8 = ppAgileReference;
      ppAgileReference = v11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppAgileReference);
  }
  *(_DWORD *)(a1 + 8) = AgileReference;
  if ( AgileReference >= 0 )
    AgileReference = Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::Initialize<Windows::System::ILauncherOptions>(
                       a1 + 24,
                       a3);
  *(_DWORD *)(a1 + 8) = AgileReference;
  return a1;
}
