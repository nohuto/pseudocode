/*
 * XREFs of ?Run@?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_e37950d0f926455d4fd8647f9c3e6e34_@@@Internal@Windows@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x18040B8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyLocal@UIPickerInitializationInfo@@@?$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIPickerInitializationInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803AFBC8 (--$CopyLocal@UIPickerInitializationInfo@@@-$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Int.c)
 *     _lambda_e37950d0f926455d4fd8647f9c3e6e34_::operator() @ 0x180401E94 (_lambda_e37950d0f926455d4fd8647f9c3e6e34_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_e37950d0f926455d4fd8647f9c3e6e34_>,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 *a4)
{
  int v5; // eax
  __int64 *v8; // rcx
  unsigned int v9; // ebx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = a3;
  if ( a3 >= 0 )
    v5 = *(_DWORD *)(a1 + 8);
  v11 = 0LL;
  if ( v5 >= 0 && a2 == 1 )
  {
    v8 = (__int64 *)(a1 + 16);
    if ( *v8 )
      v5 = Windows::Internal::GitPtrSupportsAgile<IPickerInitializationInfo>::CopyLocal<IPickerInitializationInfo>(
             v8,
             &v11);
    else
      v5 = 0;
  }
  v9 = lambda_e37950d0f926455d4fd8647f9c3e6e34_::operator()(a1 + 24, a2, v5, v11, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v9;
}
