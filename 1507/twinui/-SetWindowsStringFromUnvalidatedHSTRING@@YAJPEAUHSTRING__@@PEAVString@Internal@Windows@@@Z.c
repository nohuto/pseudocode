/*
 * XREFs of ?SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z @ 0x1803C8F1C
 * Callers:
 *     ?SetHSTRINGFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803C8E6C (-SetHSTRINGFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?RuntimeClassInitialize@CContactInstantMessageField@@QEAAJW4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@11PEAUIUriRuntimeClass@Foundation@5@@Z @ 0x1803CD75C (-RuntimeClassInitialize@CContactInstantMessageField@@QEAAJW4ContactFieldCategory@Contacts@Applic.c)
 *     ?RuntimeClassInitialize@CContactLocationField@@QEAAJW4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@11111@Z @ 0x1803CD7D8 (-RuntimeClassInitialize@CContactLocationField@@QEAAJW4ContactFieldCategory@Contacts@ApplicationM.c)
 *     ?_Initialize@CContactFieldBase@@IEAAJW4ContactFieldType@Contacts@ApplicationModel@Windows@@W4ContactFieldCategory@345@PEAUHSTRING__@@@Z @ 0x1803CD890 (-_Initialize@CContactFieldBase@@IEAAJW4ContactFieldType@Contacts@ApplicationModel@Windows@@W4Con.c)
 *     ??$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@345@AEAPEAU6@@Details@WRL@Microsoft@@YAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@456@1@Z @ 0x1803D1F18 (--$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHS.c)
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x1803F2E10 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?Insert@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAE@Z @ 0x180408C00 (-Insert@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAU-$IVector@PEAUHSTRING__@@@Collec.c)
 *     ?put_DisplayName@CPickerFileType@@UEAAJPEAUHSTRING__@@@Z @ 0x18040E770 (-put_DisplayName@CPickerFileType@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800BDDC0 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x1801D6B3C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ?HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ @ 0x1801E53B4 (-HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ.c)
 */

__int64 __fastcall SetWindowsStringFromUnvalidatedHSTRING(HSTRING a1, HSTRING *a2)
{
  unsigned int v4; // ebx
  HSTRING v6; // [rsp+20h] [rbp-28h] BYREF
  HSTRING v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = a1;
  Windows::Internal::String::Release(a2);
  v6 = a1;
  if ( Windows::Internal::StringReference::HasEmbeddedNull(&v6) )
  {
    v4 = -2147024809;
    OriginateErrorWithResourceString(0x80070057, 0LL, 0x480u);
  }
  else
  {
    return (unsigned int)Windows::Internal::String::Initialize(a2, &v7);
  }
  return v4;
}
