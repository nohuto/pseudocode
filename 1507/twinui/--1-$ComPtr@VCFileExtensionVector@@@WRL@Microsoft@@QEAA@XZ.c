/*
 * XREFs of ??1?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@QEAA@XZ @ 0x180400B6C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileExtensionVector_IUnknown_enum_EXTENSIONFORMATOPTIONS_int_int_int__::_1_::dtor$0 @ 0x1803FB8D5 (_Microsoft--WRL--Details--MakeAndInitialize_CFileExtensionVector_IUnknown_enum_EXTENSIONFORMATOP.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileExtensionVector_CFileExtensionVector_enum_EXTENSIONFORMATOPTIONS_int_int_int__::_1_::dtor$0 @ 0x1803FBA13 (_Microsoft--WRL--Details--MakeAndInitialize_CFileExtensionVector_CFileExtensionVector_enum_EXTEN.c)
 *     _CPickerFileType::CPickerFileType_::_1_::dtor$3 @ 0x1803FF915 (_CPickerFileType--CPickerFileType_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CFileExtensionVector>::~ComPtr<CFileExtensionVector>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(a1);
}
