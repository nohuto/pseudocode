/*
 * XREFs of ??1?$ComPtr@VCPickerFileType@@@WRL@Microsoft@@QEAA@XZ @ 0x180400C08
 * Callers:
 *     _Microsoft::WRL::Details::Make_CPickerFileType__::_1_::dtor$0 @ 0x1803FAD0C (_Microsoft--WRL--Details--Make_CPickerFileType__--_1_--dtor$0.c)
 *     __lambda_d1b6a3929b013a40178de80e993fd6ae_::operator()_::_1_::dtor$0 @ 0x180401C17 (__lambda_d1b6a3929b013a40178de80e993fd6ae_--operator()_--_1_--dtor$0.c)
 *     _CFilePickerFileTypesOrderedMap::Insert_::_1_::dtor$0 @ 0x180408E14 (_CFilePickerFileTypesOrderedMap--Insert_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18022D700 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperation@PEAU-$IVectorView@PEAVStorageFile@St.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPickerFileType>::~ComPtr<CPickerFileType>(__int64 *a1, volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
             (volatile signed __int64 *)(result + 16),
             a2);
  }
  return result;
}
