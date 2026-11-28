/*
 * XREFs of ?CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803BD754
 * Callers:
 *     ?QueryCustomFields@CContactInformation@@UEAAJPEAUHSTRING__@@PEAPEAU?$IVectorView@PEAVContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803C5D60 (-QueryCustomFields@CContactInformation@@UEAAJPEAUHSTRING__@@PEAPEAU-$IVectorView@PEAVContactFiel.c)
 *     ?ConvertNameToType@CKnownContactField@@UEAAJPEAUHSTRING__@@PEAW4ContactFieldType@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CCB00 (-ConvertNameToType@CKnownContactField@@UEAAJPEAUHSTRING__@@PEAW4ContactFieldType@Contacts@Applic.c)
 *     ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x18047C558 (-IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1804AE060 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::CompareOrdinal(HSTRING *this, HSTRING *a2)
{
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  result = 0;
  WindowsCompareStringOrdinal(*this, *a2, &result);
  return (unsigned int)result;
}
