/*
 * XREFs of ?_LoadField@CPersistContact@@AEAAJPEAUIStream@@PEAPEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D40E4
 * Callers:
 *     ?Load@CPersistContact@@UEAAJPEAUIStream@@@Z @ 0x1803D38C0 (-Load@CPersistContact@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldType@345@AEAW4ContactFieldCategory@345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldType@456@AEAW4ContactFieldCategory@456@$$QEAPEAUHSTRING__@@@Z @ 0x1803D1E28 (--$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAW4Cont.c)
 *     ?_LoadCustomField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D400C (-_LoadCustomField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@Application.c)
 *     ?_LoadInstantMessageField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D42A4 (-_LoadInstantMessageField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@App.c)
 *     ?_LoadLocationField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D44AC (-_LoadLocationField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@Applicati.c)
 *     ?_ReadString@CPersistContact@@AEAAJPEAUIStream@@PEAVString@Internal@Windows@@@Z @ 0x1803D467C (-_ReadString@CPersistContact@@AEAAJPEAUIStream@@PEAVString@Internal@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPersistContact::_LoadField(
        CPersistContact *this,
        struct IStream *a2,
        struct Windows::ApplicationModel::Contacts::IContactField **a3)
{
  HRESULT String; // ebx
  CPersistContact *v6; // rcx
  CPersistContact *v7; // rcx
  HRESULT v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct Windows::ApplicationModel::Contacts::IContactField *v11; // rbx
  HSTRING v13; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v14[3]; // [rsp+38h] [rbp-18h] BYREF
  CPersistContact *v15; // [rsp+70h] [rbp+20h] BYREF
  int pv; // [rsp+80h] [rbp+30h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactField *v17; // [rsp+88h] [rbp+38h] BYREF

  v15 = this;
  v14[1] = (HSTRING)-2LL;
  *a3 = 0LL;
  String = IStream_Read(a2, &pv, 4u);
  if ( String >= 0 )
  {
    if ( (unsigned int)pv > 4 )
      return (unsigned int)-2147467259;
    String = IStream_Read(a2, &v15, 4u);
    if ( String < 0 )
      return (unsigned int)String;
    if ( (unsigned int)v15 > 4 )
      return (unsigned int)-2147467259;
    v13 = 0LL;
    String = CPersistContact::_ReadString(v6, a2, (struct Windows::Internal::String *)&v13);
    if ( String < 0 )
      goto LABEL_25;
    v17 = 0LL;
    if ( pv >= 0 )
    {
      if ( pv <= 1 )
      {
        v14[0] = v13;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        v8 = Microsoft::WRL::Details::MakeAndInitialize<CContactField,Windows::ApplicationModel::Contacts::IContactField,enum Windows::ApplicationModel::Contacts::ContactFieldType &,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ *>(
               &v17,
               (unsigned int *)&pv,
               (unsigned int *)&v15,
               v14);
        goto LABEL_19;
      }
      switch ( pv )
      {
        case 2:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          v8 = CPersistContact::_LoadLocationField(v10, a2, (unsigned int)v15, v13, &v17);
          goto LABEL_19;
        case 3:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          v8 = CPersistContact::_LoadInstantMessageField(v9, a2, (unsigned int)v15, v13, &v17);
          goto LABEL_19;
        case 4:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          v8 = CPersistContact::_LoadCustomField(v7, a2, (unsigned int)v15, v13, &v17);
LABEL_19:
          String = v8;
          break;
      }
    }
    if ( String >= 0 )
    {
      v11 = v17;
      if ( v17 )
      {
        (*(void (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactField *))(*(_QWORD *)v17 + 8LL))(v17);
        v11 = v17;
      }
      *a3 = v11;
      String = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_25:
    Windows::Internal::String::~String(&v13);
  }
  return (unsigned int)String;
}
