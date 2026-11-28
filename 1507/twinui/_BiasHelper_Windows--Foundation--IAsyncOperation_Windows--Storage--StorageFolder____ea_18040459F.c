/*
 * XREFs of _BiasHelper_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__1_::CreateBias_::_1_::dtor$0 @ 0x18040459F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoStubBias@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@@@QEAA@XZ @ 0x18040096C (--1-$AutoStubBias@U-$IAsyncOperation@PEAU-$IVectorView@PEAVContactInformation@Contacts@Applicati.c)
 */

__int64 __fastcall BiasHelper_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__1_::CreateBias_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return AutoStubBias<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>>::~AutoStubBias<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>>(*(int **)(a2 + 80));
  }
  return result;
}
