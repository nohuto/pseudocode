/*
 * XREFs of ?DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x1802408E8
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x180235B84 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802408C0 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?GetStringValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PEAPEAU6@@Z @ 0x180240E74 (-GetStringValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x180240ECC (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeEmailActivationContext(
        HSTRING this,
        HSTRING *a2,
        HSTRING *a3)
{
  int StringValue; // ebx
  HSTRING_HEADER *v5; // rax
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v8; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
                  (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v7,
                  this);
  if ( StringValue >= 0 )
  {
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v8, (const WCHAR **)off_180687400);
    StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                    (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v7,
                    (HSTRING)v5[1].Reserved.Reserved1,
                    a2);
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v7);
  return (unsigned int)StringValue;
}
