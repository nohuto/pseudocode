/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C4E00
 * Callers:
 *     ??1?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@V?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x1803B8EC4 (--1-$AsyncOperation@U-$IAsyncOperation@PEAU-$IVector@PEAVContact@Contacts@ApplicationModel@Windo.c)
 *     ??1?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x1803B9008 (--1-$AsyncOperation@U-$IAsyncOperation@PEAU-$IVectorView@PEAVContactInformation@Contacts@Applica.c)
 *     ??1?$AsyncOperation@U?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContact@Contacts@ApplicationModel@Windows@@@23@V?$CSelectedContactsResult@UIContact@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x1803B9284 (--1-$AsyncOperation@U-$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundatio.c)
 *     ??1?$AsyncOperation@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@23@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x1803B93C8 (--1-$AsyncOperation@U-$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@.c)
 *     ??1?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@QEAA@XZ @ 0x1803B9584 (--1-$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@QEAA@XZ @ 0x1803B9614 (--1-$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803B9B64 (--4-$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?Close@?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@QEAAXXZ @ 0x1803BD690 (-Close@-$CSelectedContactsResult@U-$IVectorView@PEAVContactInformation@Contacts@ApplicationModel.c)
 *     ?_MakeSelectedContactsArray@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAUIShellItemArray@@@Z @ 0x1803CA2EC (-_MakeSelectedContactsArray@-$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationM.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C65F0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IVectorView@PEAVContactLocationField@Contacts@Applic.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSelectedContactsArray>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactLocationField *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactLocationField *>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v1 + 16);
  }
  return result;
}
