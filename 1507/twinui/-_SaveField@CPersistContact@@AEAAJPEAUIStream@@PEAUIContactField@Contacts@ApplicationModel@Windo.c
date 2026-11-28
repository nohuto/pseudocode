/*
 * XREFs of ?_SaveField@CPersistContact@@AEAAJPEAUIStream@@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D4700
 * Callers:
 *     ?Save@CPersistContact@@UEAAJPEAUIStream@@H@Z @ 0x1803D3DC0 (-Save@CPersistContact@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IContact@Contacts@ApplicationModel@Windows@@$BDA@AA @ 0x18015A010 (--_9IContact@Contacts@ApplicationModel@Windows@@$BDA@AA.c)
 *     ??_9?$IVector_impl@PEAUIContactField@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@$BDI@AA @ 0x18015C2E0 (--_9-$IVector_impl@PEAUIContactField@Contacts@ApplicationModel@Windows@@$00@Collections@Foundati.c)
 *     ??$_WriteStringProperty@UIContactLocationField@Contacts@ApplicationModel@Windows@@@CPersistContact@@AEAAJPEAUIStream@@PEAUIContactLocationField@Contacts@ApplicationModel@Windows@@P82345@EAAJPEAPEAUHSTRING__@@@Z@Z @ 0x1803D2424 (--$_WriteStringProperty@UIContactLocationField@Contacts@ApplicationModel@Windows@@@CPersistConta.c)
 *     ??$_WriteStringProperty@UIUriRuntimeClass@Foundation@Windows@@@CPersistContact@@AEAAJPEAUIStream@@PEAUIUriRuntimeClass@Foundation@Windows@@P8234@EAAJPEAPEAUHSTRING__@@@Z@Z @ 0x1803D24AC (--$_WriteStringProperty@UIUriRuntimeClass@Foundation@Windows@@@CPersistContact@@AEAAJPEAUIStream.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPersistContact::_SaveField(
        CPersistContact *this,
        struct IStream *a2,
        struct Windows::ApplicationModel::Contacts::IContactField *a3)
{
  int v5; // ebx
  int v6; // r14d
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  CPersistContact *v16; // rdi
  __int64 v17; // rcx
  CPersistContact *pv; // [rsp+50h] [rbp+20h] BYREF
  __int64 v20; // [rsp+68h] [rbp+38h] BYREF

  pv = this;
  v5 =  Windows::ApplicationModel::Contacts::IContact::`vcall'{48,{flat}}();
  if ( v5 >= 0 )
    v5 = IStream_Write(a2, &pv, 4u);
  v6 = (int)pv;
  if ( v5 >= 0 )
  {
    v5 =  Windows::Foundation::Collections::IVector_impl<Windows::ApplicationModel::Contacts::IContactField *,1>::`vcall'{56,{flat}}();
    if ( v5 >= 0 )
      v5 = IStream_Write(a2, &pv, 4u);
    if ( v5 >= 0 )
    {
      v5 = CPersistContact::_WriteStringProperty<Windows::ApplicationModel::Contacts::IContactLocationField>(
             v7,
             a2,
             (__int64)a3,
             (__int64 (__fastcall *)(__int64, HSTRING *)) Windows::ApplicationModel::Contacts::IContactField::`vcall'{72,{flat}});
      if ( v5 >= 0 )
      {
        switch ( v6 )
        {
          case 2:
            pv = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
            v5 = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContactField *, GUID *, CPersistContact **))a3)(
                   a3,
                   &GUID_9ec00f82_ab6e_4b36_89e3_b23bc0a1dacc,
                   &pv);
            if ( v5 >= 0 )
            {
              v5 = CPersistContact::_WriteStringProperty<Windows::ApplicationModel::Contacts::IContactLocationField>(
                     v9,
                     a2,
                     (__int64)pv,
                     (__int64 (__fastcall *)(__int64, HSTRING *)) Windows::Foundation::Collections::IVector_impl<Windows::ApplicationModel::Contacts::IContactField *,1>::`vcall'{56,{flat}});
              if ( v5 >= 0 )
              {
                v5 = CPersistContact::_WriteStringProperty<Windows::ApplicationModel::Contacts::IContactLocationField>(
                       v10,
                       a2,
                       (__int64)pv,
                       (__int64 (__fastcall *)(__int64, HSTRING *)) Windows::ApplicationModel::Contacts::IContactLocationField::`vcall'{64,{flat}});
                if ( v5 >= 0 )
                {
                  v5 = CPersistContact::_WriteStringProperty<Windows::ApplicationModel::Contacts::IContactLocationField>(
                         v11,
                         a2,
                         (__int64)pv,
                         (__int64 (__fastcall *)(__int64, HSTRING *)) Windows::ApplicationModel::Contacts::IContactField::`vcall'{72,{flat}});
                  if ( v5 >= 0 )
                  {
                    v5 = CPersistContact::_WriteStringProperty<Windows::ApplicationModel::Contacts::IContactLocationField>(
                           v12,
                           a2,
                           (__int64)pv,
                           (__int64 (__fastcall *)(__int64, HSTRING *)) Windows::ApplicationModel::Contacts::IContactLocationField::`vcall'{80,{flat}});
                    if ( v5 >= 0 )
                      v5 = CPersistContact::_WriteStringProperty<Windows::ApplicationModel::Contacts::IContactLocationField>(
                             v13,
                             a2,
                             (__int64)pv,
                             (__int64 (__fastcall *)(__int64, HSTRING *)) Windows::Foundation::IPropertyValue::`vcall'{88,{flat}});
                  }
                }
              }
            }
LABEL_25:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
            return (unsigned int)v5;
          case 3:
            pv = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
            v5 = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContactField *, GUID *, CPersistContact **))a3)(
                   a3,
                   &GUID_cce33b37_0d85_41fa_b43d_da599c3eb009,
                   &pv);
            if ( v5 >= 0 )
            {
              v5 = CPersistContact::_WriteStringProperty<Windows::ApplicationModel::Contacts::IContactLocationField>(
                     v14,
                     a2,
                     (__int64)pv,
                     (__int64 (__fastcall *)(__int64, HSTRING *)) Windows::Foundation::Collections::IVector_impl<Windows::ApplicationModel::Contacts::IContactField *,1>::`vcall'{56,{flat}});
              if ( v5 >= 0 )
              {
                v5 = CPersistContact::_WriteStringProperty<Windows::ApplicationModel::Contacts::IContactLocationField>(
                       v15,
                       a2,
                       (__int64)pv,
                       (__int64 (__fastcall *)(__int64, HSTRING *)) Windows::ApplicationModel::Contacts::IContactLocationField::`vcall'{64,{flat}});
                if ( v5 >= 0 )
                {
                  v20 = 0LL;
                  v16 = pv;
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
                  v5 = (*(__int64 (__fastcall **)(CPersistContact *, __int64 *))(*(_QWORD *)v16 + 72LL))(v16, &v20);
                  if ( v5 >= 0 )
                  {
                    if ( v20 )
                      v5 = CPersistContact::_WriteStringProperty<Windows::Foundation::IUriRuntimeClass>(v17, a2);
                    else
                      IStream_WriteStr(a2, &pszStr1);
                  }
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
                }
              }
            }
            goto LABEL_25;
          case 4:
            v5 = CPersistContact::_WriteStringProperty<Windows::ApplicationModel::Contacts::IContactLocationField>(
                   v8,
                   a2,
                   (__int64)a3,
                   (__int64 (__fastcall *)(__int64, HSTRING *)) Windows::ApplicationModel::Contacts::IContactLocationField::`vcall'{64,{flat}});
            break;
        }
      }
    }
  }
  return (unsigned int)v5;
}
