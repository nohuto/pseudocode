/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResult@@@WRL@Microsoft@@QEAA@XZ @ 0x180400C38
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CUpdateFilesResult_Windows::Storage::Pickers::IUpdateFilesResult_IFileUpdateResult_____ptr64_IStreamedFileDataRequestedCallback_____ptr64__::_1_::dtor$0 @ 0x1803FBD0D (_Microsoft--WRL--Details--MakeAndInitialize_CUpdateFilesResult_Windows--Storage--Pickers--IUpdat.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIActionHandler@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIHostedActionHandler@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801B8840 (-Release@-$RuntimeClass@U-$InterfaceList@UIActionHandler@Actions@ApplicationModel@Windows@@U-$In.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CUpdateFilesResult>::~ComPtr<CUpdateFilesResult>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
             (volatile signed __int64 *)(result + 16),
             a2);
  }
  return result;
}
