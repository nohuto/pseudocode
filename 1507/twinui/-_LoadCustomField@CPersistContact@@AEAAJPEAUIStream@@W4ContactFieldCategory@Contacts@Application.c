/*
 * XREFs of ?_LoadCustomField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D400C
 * Callers:
 *     ?_LoadField@CPersistContact@@AEAAJPEAUIStream@@PEAPEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D40E4 (-_LoadField@CPersistContact@@AEAAJPEAUIStream@@PEAPEAUIContactField@Contacts@ApplicationModel@Wi.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@345@AEAPEAU6@@Details@WRL@Microsoft@@YAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@456@1@Z @ 0x1803D1F18 (--$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHS.c)
 *     ?_ReadString@CPersistContact@@AEAAJPEAUIStream@@PEAVString@Internal@Windows@@@Z @ 0x1803D467C (-_ReadString@CPersistContact@@AEAAJPEAUIStream@@PEAVString@Internal@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 CPersistContact::_LoadCustomField(CPersistContact *a1, struct IStream *a2, unsigned int a3, ...)
{
  HSTRING v3; // rsi
  int String; // ebx
  __int64 v5; // rbx
  HSTRING v7[2]; // [rsp+20h] [rbp-10h] BYREF
  CPersistContact *v8; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+30h] BYREF
  HSTRING v10; // [rsp+68h] [rbp+38h] BYREF
  va_list va; // [rsp+68h] [rbp+38h]
  HSTRING v12; // [rsp+70h] [rbp+40h] BYREF
  va_list va1; // [rsp+70h] [rbp+40h]
  va_list va2; // [rsp+78h] [rbp+48h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, HSTRING);
  va_copy(va2, va1);
  v12 = va_arg(va2, HSTRING);
  v9 = a3;
  v8 = a1;
  v7[1] = (HSTRING)-2LL;
  v3 = v12;
  *(_QWORD *)v12 = 0LL;
  v12 = 0LL;
  String = CPersistContact::_ReadString(a1, a2, (struct Windows::Internal::String *)va1);
  if ( String >= 0 )
  {
    v8 = 0LL;
    v7[0] = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    String = Microsoft::WRL::Details::MakeAndInitialize<CContactField,Windows::ApplicationModel::Contacts::IContactField,HSTRING__ * &,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ * &>(
               &v8,
               v7,
               &v9,
               (HSTRING *)va);
    if ( String >= 0 )
    {
      v5 = (__int64)v8;
      if ( v8 )
        (*(void (__fastcall **)(CPersistContact *))(*(_QWORD *)v8 + 8LL))(v8);
      *(_QWORD *)v3 = v5;
      String = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  Windows::Internal::String::~String((HSTRING *)va1);
  return (unsigned int)String;
}
