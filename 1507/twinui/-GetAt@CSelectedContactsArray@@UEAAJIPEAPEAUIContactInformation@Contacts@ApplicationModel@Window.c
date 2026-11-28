/*
 * XREFs of ?GetAt@CSelectedContactsArray@@UEAAJIPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C0170
 * Callers:
 *     ?_ResolveResult@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CA33C (-_ResolveResult@-$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows.c)
 * Callees:
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A650 (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801E56C0.c)
 *     ?CPersistContact_CreateForDeserialization@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D2C58 (-CPersistContact_CreateForDeserialization@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSelectedContactsArray::GetAt(
        CSelectedContactsArray *this,
        unsigned int a2,
        struct Windows::ApplicationModel::Contacts::IContactInformation **a3)
{
  __int64 v5; // rdi
  int Object; // ebx
  const struct _GUID *v7; // rdx
  void *v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 (__fastcall ***v11[2])(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-20h] BYREF
  void *v13; // [rsp+90h] [rbp+30h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 5);
  if ( v5 )
  {
    v11[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
    Object = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 64LL))(v5, a2, v11);
    if ( Object >= 0 )
    {
      v10 = 0LL;
      Object = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v10, v11[0], 8u);
      if ( Object >= 0 )
      {
        v9 = 0LL;
        *(GUID *)&propvar.vt = PKEY_ApplicationDefinedProperties.fmtid;
        *((_DWORD *)&propvar.decVal + 4) = PKEY_ApplicationDefinedProperties.pid;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
        Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
                   &v10,
                   (__int128 *)&propvar,
                   &GUID_0000000c_0000_0000_c000_000000000046,
                   &v9);
        if ( Object >= 0 )
        {
          pv = 0LL;
          propvar.vt = 0;
          if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
                 v10,
                 &PKEY_ImageParsingName,
                 &propvar) >= 0 )
          {
            CoTaskMemFree(pv);
            PropVariantGetStringElem(&propvar, 0, (PWSTR *)&pv);
          }
          v13 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          Object = CPersistContact_CreateForDeserialization((const unsigned __int16 *)pv, v7, &v13);
          if ( Object >= 0 )
          {
            v14 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
            Object = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v13)(
                       v13,
                       &GUID_00000109_0000_0000_c000_000000000046,
                       &v14);
            if ( Object >= 0 )
            {
              Object = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v14 + 40LL))(v14, v9);
              if ( Object >= 0 )
                Object = (*(__int64 (__fastcall **)(void *, GUID *, struct Windows::ApplicationModel::Contacts::IContactInformation **))(*(_QWORD *)v13 + 24LL))(
                           v13,
                           &GUID_275eb6d4_6a2e_4278_a914_e460d5f088f6,
                           a3);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          PropVariantClear(&propvar);
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Object;
}
