/*
 * XREFs of ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_d068ff63ac8515a1d4888beee21b2e0e_@@@Internal@Windows@@V?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@23@@Z @ 0x18040B780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_d068ff63ac8515a1d4888beee21b2e0e_>,Windows::Internal::CMarshaledInterfaceResult<Windows::Storage::IStorageFile>>::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  unsigned int v4; // ebx

  if ( a2 == 1 && (v4 = 0, a3 >= 0) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a4 + 16));
  else
    return (unsigned int)a3;
  return v4;
}
