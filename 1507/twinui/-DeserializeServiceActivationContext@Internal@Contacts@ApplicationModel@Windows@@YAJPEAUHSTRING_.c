/*
 * XREFs of ?DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@1@Z @ 0x180240D0C
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x180235B84 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802408C0 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?GetStringValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PEAPEAU6@@Z @ 0x180240E74 (-GetStringValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x180240ECC (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeServiceActivationContext(
        HSTRING this,
        HSTRING *a2,
        HSTRING *a3,
        HSTRING *a4)
{
  HSTRING v4; // rbx
  int StringValue; // edi
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER *v9; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v12; // [rsp+28h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER v14; // [rsp+40h] [rbp-30h] BYREF

  v4 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v13 = 0LL;
  StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
                  (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v13,
                  this);
  if ( StringValue >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)&off_180687420);
    StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                    (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v13,
                    (HSTRING)v8[1].Reserved.Reserved1,
                    &string);
    if ( StringValue >= 0 )
    {
      v12 = 0LL;
      WindowsDeleteString(0LL);
      v12 = 0LL;
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)off_180687418);
      StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                      (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v13,
                      (HSTRING)v9[1].Reserved.Reserved1,
                      &v12);
      if ( StringValue < 0 )
      {
        v4 = v12;
      }
      else
      {
        *a2 = string;
        *a3 = v12;
        string = 0LL;
        v12 = 0LL;
      }
      WindowsDeleteString(v4);
    }
    WindowsDeleteString(string);
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v13);
  return (unsigned int)StringValue;
}
