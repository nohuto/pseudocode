/*
 * XREFs of ??$Make@VCPickerFileType@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerFileType@@@12@XZ @ 0x1803FAC7C
 * Callers:
 *     _lambda_d1b6a3929b013a40178de80e993fd6ae_::operator() @ 0x180401B18 (_lambda_d1b6a3929b013a40178de80e993fd6ae_--operator().c)
 *     ?Insert@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAE@Z @ 0x180408C00 (-Insert@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAU-$IVector@PEAUHSTRING__@@@Collec.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18022D700 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperation@PEAU-$IVectorView@PEAVStorageFile@St.c)
 *     ??0CPickerFileType@@QEAA@XZ @ 0x1803FF838 (--0CPickerFileType@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<CPickerFileType>(__int64 a1)
{
  CPickerFileType *v2; // rax
  volatile int *v3; // rdx
  CPickerFileType *v4; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (CPickerFileType *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CPickerFileType::CPickerFileType(v2);
    if ( *(_QWORD *)a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        (volatile signed __int64 *)(*(_QWORD *)a1 + 16LL),
        v3);
    *(_QWORD *)a1 = v4;
  }
  return a1;
}
