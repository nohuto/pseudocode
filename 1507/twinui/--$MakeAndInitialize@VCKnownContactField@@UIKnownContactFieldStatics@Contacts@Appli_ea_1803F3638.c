/*
 * XREFs of ??$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@012@@Z @ 0x1803F3638
 * Callers:
 *     ?_GetPrimaryFieldValue@CContactPickerUI@@AEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1803F48D0 (-_GetPrimaryFieldValue@CContactPickerUI@@AEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PE.c)
 *     ?get_DesiredFields@CContactPickerUI@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803F4EE0 (-get_DesiredFields@CContactPickerUI@@UEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Found.c)
 *     ?get_DesiredFieldsWithContactFieldType@CContactPickerUI@@UEAAJPEAPEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803F5180 (-get_DesiredFieldsWithContactFieldType@CContactPickerUI@@UEAAJPEAPEAU-$IVector@W4ContactFieldTyp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Z @ 0x1803F35A8 (--$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@W.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CKnownContactField,Windows::ApplicationModel::Contacts::IKnownContactFieldStatics>(
        __int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CKnownContactField,Windows::ApplicationModel::Contacts::IKnownContactFieldStatics>(a1);
}
