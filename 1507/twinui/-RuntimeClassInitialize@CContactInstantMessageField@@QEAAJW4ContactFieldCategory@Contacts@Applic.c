/*
 * XREFs of ?RuntimeClassInitialize@CContactInstantMessageField@@QEAAJW4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@11PEAUIUriRuntimeClass@Foundation@5@@Z @ 0x1803CD75C
 * Callers:
 *     ??$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@PEAU7@PEAU7@PEAUIUriRuntimeClass@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@456@AEAPEAUHSTRING__@@$$QEAPEAU8@3$$QEAPEAUIUriRuntimeClass@Foundation@6@@Z @ 0x1803CBC84 (--$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@Applica.c)
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180012448 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z @ 0x1803C8F1C (-SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_Initialize@CContactFieldBase@@IEAAJW4ContactFieldType@Contacts@ApplicationModel@Windows@@W4ContactFieldCategory@345@PEAUHSTRING__@@@Z @ 0x1803CD890 (-_Initialize@CContactFieldBase@@IEAAJW4ContactFieldType@Contacts@ApplicationModel@Windows@@W4Con.c)
 */

__int64 __fastcall CContactInstantMessageField::RuntimeClassInitialize(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        HSTRING a4,
        HSTRING a5,
        __int64 a6)
{
  __int64 result; // rax

  if ( !a4 || (result = SetWindowsStringFromUnvalidatedHSTRING(a4, (HSTRING *)(a1 + 96)), (int)result >= 0) )
  {
    if ( !a5 || (result = SetWindowsStringFromUnvalidatedHSTRING(a5, (HSTRING *)(a1 + 104)), (int)result >= 0) )
    {
      Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)(a1 + 112), a6);
      return CContactFieldBase::_Initialize(a1 + 40, 3LL, a2, a3);
    }
  }
  return result;
}
