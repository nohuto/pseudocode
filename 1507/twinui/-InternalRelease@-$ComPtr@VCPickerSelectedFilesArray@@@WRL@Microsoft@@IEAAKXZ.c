/*
 * XREFs of ?InternalRelease@?$ComPtr@VCPickerSelectedFilesArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1804090A8
 * Callers:
 *     ??1?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCStorageItemVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x1804002CC (--1-$AsyncOperation@U-$IAsyncOperation@PEAU-$IVectorView@PEAVStorageFile@Storage@Windows@@@Colle.c)
 *     ??1?$ComPtr@VCPickerSelectedFilesArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180400C2C (--1-$ComPtr@VCPickerSelectedFilesArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CStorageItemVectorViewResult@@QEAA@XZ @ 0x180401188 (--1CStorageItemVectorViewResult@@QEAA@XZ.c)
 *     ?Close@CStorageItemVectorViewResult@@QEAAXXZ @ 0x1804040EC (-Close@CStorageItemVectorViewResult@@QEAAXXZ.c)
 *     ?Get@CStorageItemVectorViewResult@@QEAAJPEAPEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180405EA0 (-Get@CStorageItemVectorViewResult@@QEAAJPEAPEAU-$IVectorView@PEAVStorageFile@Storage@Windows@@@C.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C6350 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIContactActionControlItem@Internal@Con.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPickerSelectedFilesArray>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
             (volatile signed __int64 *)(v1 + 16),
             (volatile int *)v1);
  }
  return result;
}
