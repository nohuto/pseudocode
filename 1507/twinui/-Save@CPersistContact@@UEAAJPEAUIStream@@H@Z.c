/*
 * XREFs of ?Save@CPersistContact@@UEAAJPEAUIStream@@H@Z @ 0x1803D3DC0
 * Callers:
 *     ?Save@CPersistContact@@WBA@EAAJPEAUIStream@@H@Z @ 0x180158D60 (-Save@CPersistContact@@WBA@EAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9?$IVector_impl@PEAUIContactField@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@$BDI@AA @ 0x18015C2E0 (--_9-$IVector_impl@PEAUIContactField@Contacts@ApplicationModel@Windows@@$00@Collections@Foundati.c)
 *     ??$_WriteStringProperty@UIContact@Contacts@ApplicationModel@Windows@@@CPersistContact@@AEAAJPEAUIStream@@PEAUIContact@Contacts@ApplicationModel@Windows@@P82345@EAAJPEAPEAUHSTRING__@@@Z@Z @ 0x1803D23B0 (--$_WriteStringProperty@UIContact@Contacts@ApplicationModel@Windows@@@CPersistContact@@AEAAJPEAU.c)
 *     ?_SaveField@CPersistContact@@AEAAJPEAUIStream@@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D4700 (-_SaveField@CPersistContact@@AEAAJPEAUIStream@@PEAUIContactField@Contacts@ApplicationModel@Windo.c)
 */

__int64 __fastcall CPersistContact::Save(CPersistContact *this, struct IStream *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdi
  unsigned int v7; // r14d
  HRESULT v8; // eax
  unsigned int i; // esi
  __int64 v10; // rdi
  CPersistContact *v11; // rcx
  __int64 v13[2]; // [rsp+20h] [rbp-10h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactField *pv; // [rsp+68h] [rbp+38h] BYREF

  v5 = IStream_Write(a2, &CLSID_PersistContact, 0x10u);
  if ( v5 >= 0 )
  {
    v5 = CPersistContact::_WriteStringProperty<Windows::ApplicationModel::Contacts::IContact>(v4, a2);
    if ( v5 >= 0 )
    {
      v13[0] = 0LL;
      v6 = *((_QWORD *)this + 3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, v13);
      if ( v5 >= 0 )
      {
        v7 = 0;
        v5 =  Windows::Foundation::Collections::IVector_impl<Windows::ApplicationModel::Contacts::IContactField *,1>::`vcall'{56,{flat}}();
        if ( v5 >= 0 )
        {
          v8 = IStream_Write(a2, &pv, 4u);
          v7 = (unsigned int)pv;
          v5 = v8;
        }
        for ( i = 0; i < v7; ++i )
        {
          if ( v5 < 0 )
            break;
          pv = 0LL;
          v10 = v13[0];
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::ApplicationModel::Contacts::IContactField **))(*(_QWORD *)v10 + 48LL))(
                 v10,
                 i,
                 &pv);
          if ( v5 >= 0 )
            v5 = CPersistContact::_SaveField(v11, a2, pv);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    }
  }
  return (unsigned int)v5;
}
