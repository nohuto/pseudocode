/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18022D700
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18014E490 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Fo.c)
 *     ??$Make@VCPickerFileType@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerFileType@@@12@XZ @ 0x1803FAC7C (--$Make@VCPickerFileType@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPickerFileType@@@12@XZ.c)
 *     ??1?$ComPtr@VCPickerFileType@@@WRL@Microsoft@@QEAA@XZ @ 0x180400C08 (--1-$ComPtr@VCPickerFileType@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_d1b6a3929b013a40178de80e993fd6ae_::operator() @ 0x180401B18 (_lambda_d1b6a3929b013a40178de80e993fd6ae_--operator().c)
 *     ?Insert@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAE@Z @ 0x180408C00 (-Insert@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAU-$IVector@PEAUHSTRING__@@@Collec.c)
 *     ?Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x18040B060 (-Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        volatile signed __int64 *a1,
        volatile int *a2)
{
  signed __int64 v2; // rax
  unsigned int v4; // edi
  signed __int64 v5; // rtt

  v2 = *((_QWORD *)a1 + 3);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64(a1 + 3, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 72))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
