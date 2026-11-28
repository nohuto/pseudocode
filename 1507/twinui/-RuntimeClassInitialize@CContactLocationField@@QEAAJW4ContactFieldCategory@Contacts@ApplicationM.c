/*
 * XREFs of ?RuntimeClassInitialize@CContactLocationField@@QEAAJW4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@11111@Z @ 0x1803CD7D8
 * Callers:
 *     ??$MakeAndInitialize@VCContactLocationField@@UIContactLocationField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@@Details@WRL@Microsoft@@YAJPEAPEAUIContactLocationField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@456@AEAPEAUHSTRING__@@22222@Z @ 0x1803CBD98 (--$MakeAndInitialize@VCContactLocationField@@UIContactLocationField@Contacts@ApplicationModel@Wi.c)
 *     ?_LoadLocationField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D44AC (-_LoadLocationField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@Applicati.c)
 * Callees:
 *     ?SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z @ 0x1803C8F1C (-SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_Initialize@CContactFieldBase@@IEAAJW4ContactFieldType@Contacts@ApplicationModel@Windows@@W4ContactFieldCategory@345@PEAUHSTRING__@@@Z @ 0x1803CD890 (-_Initialize@CContactFieldBase@@IEAAJW4ContactFieldType@Contacts@ApplicationModel@Windows@@W4Con.c)
 */

__int64 __fastcall CContactLocationField::RuntimeClassInitialize(
        HSTRING *a1,
        unsigned int a2,
        __int64 a3,
        HSTRING a4,
        HSTRING a5,
        HSTRING a6,
        HSTRING a7,
        HSTRING a8)
{
  __int64 result; // rax

  if ( !a4 || (result = SetWindowsStringFromUnvalidatedHSTRING(a4, a1 + 12), (int)result >= 0) )
  {
    if ( !a5 || (result = SetWindowsStringFromUnvalidatedHSTRING(a5, a1 + 13), (int)result >= 0) )
    {
      if ( !a6 || (result = SetWindowsStringFromUnvalidatedHSTRING(a6, a1 + 14), (int)result >= 0) )
      {
        if ( !a7 || (result = SetWindowsStringFromUnvalidatedHSTRING(a7, a1 + 15), (int)result >= 0) )
        {
          if ( !a8 )
            return CContactFieldBase::_Initialize(a1 + 5, 2LL, a2, a3);
          result = SetWindowsStringFromUnvalidatedHSTRING(a8, a1 + 16);
          if ( (int)result >= 0 )
            return CContactFieldBase::_Initialize(a1 + 5, 2LL, a2, a3);
        }
      }
    }
  }
  return result;
}
