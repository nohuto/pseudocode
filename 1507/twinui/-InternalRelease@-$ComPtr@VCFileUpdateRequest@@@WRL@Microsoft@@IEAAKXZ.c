/*
 * XREFs of ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1803F2004
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803F08D8 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 *     _lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::__lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_ @ 0x1803F17AC (_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_--__lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_.c)
 *     ??1?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1803F1824 (--1-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803F2220 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequest@Provider@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIFileUpdateRequestInternal@@@WRL@Microsoft@@U?$InterfaceList@V?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077A60 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequest@Provider@Storage@Windows@@U-$Interf.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(volatile signed __int64 **a1)
{
  volatile signed __int64 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
             v1,
             (volatile int *)v1);
  }
  return result;
}
