/*
 * XREFs of ??$MakeAndInitialize@VCFileExtensionVector@@UIUnknown@@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x1803FB7EC
 * Callers:
 *     ?Initialize@CFolderPicker@@UEAAJXZ @ 0x180408A10 (-Initialize@CFolderPicker@@UEAAJXZ.c)
 *     ?Initialize@CFileSavePicker@@UEAAJXZ @ 0x180408AA0 (-Initialize@CFileSavePicker@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8A04 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@V-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveS.c)
 *     ??0CFileExtensionVector@@QEAA@XZ @ 0x1803FF3F8 (--0CFileExtensionVector@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@QEAAXPEAVCFileExtensionVector@@@Z @ 0x1804032B4 (-Attach@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@QEAAXPEAVCFileExtensionVector@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ @ 0x180409084 (-InternalRelease@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileExtensionVector@@QEAAJW4EXTENSIONFORMATOPTIONS@@III@Z @ 0x18040BA60 (-RuntimeClassInitialize@CFileExtensionVector@@QEAAJW4EXTENSIONFORMATOPTIONS@@III@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,IUnknown,enum EXTENSIONFORMATOPTIONS,int,int,int>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        _DWORD *a5)
{
  void *v9; // rax
  int v10; // ebx
  CFileExtensionVector *v11; // rax
  void *v13[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v13[1] = (void *)-2LL;
  *a1 = 0LL;
  v14 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13[0] = v9;
  v13[2] = v9;
  if ( v9 )
  {
    v13[3] = v9;
    v11 = CFileExtensionVector::CFileExtensionVector((CFileExtensionVector *)v9);
    Microsoft::WRL::ComPtr<CFileExtensionVector>::Attach(&v14, v11);
    v13[0] = 0LL;
    v10 = CFileExtensionVector::RuntimeClassInitialize(v14, *a2, *a3, *a4, *a5);
    if ( v10 >= 0 )
      v10 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
              v14,
              &GUID_00000000_0000_0000_c000_000000000046,
              a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(v13);
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(&v14);
  return (unsigned int)v10;
}
