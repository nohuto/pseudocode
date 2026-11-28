/*
 * XREFs of ?_LoadLocationField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D44AC
 * Callers:
 *     ?_LoadField@CPersistContact@@AEAAJPEAUIStream@@PEAPEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D40E4 (-_LoadField@CPersistContact@@AEAAJPEAUIStream@@PEAPEAUIContactField@Contacts@ApplicationModel@Wi.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactLocationField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactLocationField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803CB724 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@_ea_1803CB724.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactLocationField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803CD6A0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_1803CD6A0.c)
 *     ?RuntimeClassInitialize@CContactLocationField@@QEAAJW4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@11111@Z @ 0x1803CD7D8 (-RuntimeClassInitialize@CContactLocationField@@QEAAJW4ContactFieldCategory@Contacts@ApplicationM.c)
 *     ??$Make@VCContactLocationField@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCContactLocationField@@@12@XZ @ 0x1803D1DCC (--$Make@VCContactLocationField@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCContactLocationField@@@1.c)
 *     ?_ReadString@CPersistContact@@AEAAJPEAUIStream@@PEAVString@Internal@Windows@@@Z @ 0x1803D467C (-_ReadString@CPersistContact@@AEAAJPEAUIStream@@PEAVString@Internal@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPersistContact::_LoadLocationField(
        HSTRING *a1,
        struct IStream *a2,
        unsigned int a3,
        __int64 a4,
        HSTRING a5)
{
  HSTRING v8; // rsi
  CPersistContact *v9; // rcx
  int String; // ebx
  CPersistContact *v11; // rcx
  CPersistContact *v12; // rcx
  CPersistContact *v13; // rcx
  volatile int *v14; // rdx
  volatile signed __int64 *v15; // rdi
  HSTRING v17; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v18; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v19; // [rsp+50h] [rbp-20h] BYREF
  HSTRING v20[3]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING *v21; // [rsp+90h] [rbp+20h] BYREF

  v21 = a1;
  v20[1] = (HSTRING)-2LL;
  v8 = a5;
  *(_QWORD *)a5 = 0LL;
  v20[0] = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  a5 = 0LL;
  String = CPersistContact::_ReadString((CPersistContact *)a1, a2, (struct Windows::Internal::String *)v20);
  if ( String >= 0 )
  {
    String = CPersistContact::_ReadString(v9, a2, (struct Windows::Internal::String *)&v19);
    if ( String >= 0 )
    {
      String = CPersistContact::_ReadString(v11, a2, (struct Windows::Internal::String *)&v18);
      if ( String >= 0 )
      {
        String = CPersistContact::_ReadString(v12, a2, (struct Windows::Internal::String *)&v17);
        if ( String >= 0 )
        {
          String = CPersistContact::_ReadString(v13, a2, (struct Windows::Internal::String *)&a5);
          if ( String >= 0 )
          {
            Microsoft::WRL::Details::Make<CContactLocationField>((__int64 *)&v21);
            v15 = (volatile signed __int64 *)v21;
            if ( v21 )
            {
              String = CContactLocationField::RuntimeClassInitialize(v21, a3, a4, v20[0], v19, v18, v17, a5);
              if ( String >= 0 )
                String = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactLocationField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
                           (__int64)v15,
                           &GUID_b176486a_d293_492c_a058_db575b3e3c0f,
                           v8);
            }
            else
            {
              String = -2147024882;
            }
            if ( v15 )
            {
              v21 = 0LL;
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactLocationField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
                v15,
                v14);
            }
          }
        }
      }
    }
  }
  Windows::Internal::String::~String(&a5);
  Windows::Internal::String::~String(&v17);
  Windows::Internal::String::~String(&v18);
  Windows::Internal::String::~String(&v19);
  Windows::Internal::String::~String(v20);
  return (unsigned int)String;
}
