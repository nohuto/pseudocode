/*
 * XREFs of _lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_::__lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_ @ 0x1803B8814
 * Callers:
 *     ??_E?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_@@@Internal@Windows@@V?$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1803BB570 (--_E-$COperationLambda0@V-$CCallAsyncLambda@V_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_@@@Interna.c)
 *     ?GetThumbnailAsync@CContactInformation@@UEAAJPEAPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803C3020 (-GetThumbnailAsync@CContactInformation@@UEAAJPEAPEAU-$IAsyncOperation@PEAUIRandomAccessStreamWit.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_::__lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_(
        LPSTREAM **a1,
        volatile int *a2)
{
  volatile int *v3; // rdx

  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 2, a2);
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1, v3);
}
