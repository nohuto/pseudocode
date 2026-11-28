/*
 * XREFs of ?_Initialize@CContactFieldBase@@IEAAJW4ContactFieldType@Contacts@ApplicationModel@Windows@@W4ContactFieldCategory@345@PEAUHSTRING__@@@Z @ 0x1803CD890
 * Callers:
 *     ?RuntimeClassInitialize@CContactInstantMessageField@@QEAAJW4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@11PEAUIUriRuntimeClass@Foundation@5@@Z @ 0x1803CD75C (-RuntimeClassInitialize@CContactInstantMessageField@@QEAAJW4ContactFieldCategory@Contacts@Applic.c)
 *     ?RuntimeClassInitialize@CContactLocationField@@QEAAJW4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@11111@Z @ 0x1803CD7D8 (-RuntimeClassInitialize@CContactLocationField@@QEAAJW4ContactFieldCategory@Contacts@ApplicationM.c)
 *     ??$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldType@345@AEAW4ContactFieldCategory@345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldType@456@AEAW4ContactFieldCategory@456@$$QEAPEAUHSTRING__@@@Z @ 0x1803D1E28 (--$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAW4Cont.c)
 *     ??$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@345@AEAPEAU6@@Details@WRL@Microsoft@@YAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@456@1@Z @ 0x1803D1F18 (--$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHS.c)
 * Callees:
 *     ?SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z @ 0x1803C8F1C (-SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z.c)
 */

__int64 __fastcall CContactFieldBase::_Initialize(__int64 a1, unsigned int a2, unsigned int a3, HSTRING a4)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 <= 4 && a3 <= 4 )
  {
    *(_DWORD *)(a1 + 8) = a2;
    *(_DWORD *)(a1 + 12) = a3;
    return SetWindowsStringFromUnvalidatedHSTRING(a4, (HSTRING *)(a1 + 24));
  }
  return result;
}
