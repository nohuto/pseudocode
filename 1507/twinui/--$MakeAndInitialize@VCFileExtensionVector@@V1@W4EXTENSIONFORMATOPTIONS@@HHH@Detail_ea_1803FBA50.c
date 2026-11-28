/*
 * XREFs of ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@@012@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x1803FBA50
 * Callers:
 *     ?Insert@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAE@Z @ 0x180408C00 (-Insert@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAU-$IVector@PEAUHSTRING__@@@Collec.c)
 *     ?v_InitializeObject@?$StaThreadPoolActivationFactoryWithInitialize@VCPickerFileType@@VNil@Details@WRL@Microsoft@@@@UEAAJPEAVCPickerFileType@@@Z @ 0x18040EBE0 (-v_InitializeObject@-$StaThreadPoolActivationFactoryWithInitialize@VCPickerFileType@@VNil@Detail.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x1804BB548 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x1803FB910 (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microso.c)
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ @ 0x180409084 (-InternalRelease@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        _DWORD *a5)
{
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
