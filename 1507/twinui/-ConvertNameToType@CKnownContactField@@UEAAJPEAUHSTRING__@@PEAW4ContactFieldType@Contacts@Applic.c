/*
 * XREFs of ?ConvertNameToType@CKnownContactField@@UEAAJPEAUHSTRING__@@PEAW4ContactFieldType@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CCB00
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803BD754 (-CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z.c)
 */

__int64 __fastcall CKnownContactField::ConvertNameToType(
        CKnownContactField *this,
        HSTRING a2,
        enum Windows::ApplicationModel::Contacts::ContactFieldType *a3)
{
  const WCHAR **v4; // rbx
  HSTRING v6; // [rsp+20h] [rbp-58h] BYREF
  HSTRING v7[4]; // [rsp+40h] [rbp-38h] BYREF

  *(_DWORD *)a3 = 4;
  v6 = a2;
  v4 = (const WCHAR **)&CKnownContactField::s_rgTypeNames;
  while ( 1 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v7, v4[1]);
    if ( !(unsigned int)Windows::Internal::String::CompareOrdinal(v7, &v6) )
      break;
    v4 += 2;
    if ( (__int64)v4 >= (__int64)L"email" )
      return 0LL;
  }
  *(_DWORD *)a3 = *(_DWORD *)v4;
  return 0LL;
}
