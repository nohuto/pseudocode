/*
 * XREFs of ?LoadContactAt@CSelectedContactsArray2@@QEAAJIPEAUIShellItemArray@@PEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C4F54
 * Callers:
 *     ?LoadAndStoreContacts@CSelectedContactsArray2@@QEAAJPEAUIShellItemArray@@@Z @ 0x1803C4E28 (-LoadAndStoreContacts@CSelectedContactsArray2@@QEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A650 (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801E56C0.c)
 *     ?CPersistContact_CreateForDeserialization@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D2BD8 (-CPersistContact_CreateForDeserialization@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSelectedContactsArray2::LoadContactAt(
        CSelectedContactsArray2 *this,
        unsigned int a2,
        struct IShellItemArray *a3,
        struct IContact **a4)
{
  int Object; // ebx
  const struct _GUID *v8; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  _QWORD v11[3]; // [rsp+28h] [rbp-38h] BYREF
  PROPERTYKEY v12; // [rsp+40h] [rbp-20h] BYREF
  void *v13; // [rsp+90h] [rbp+30h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+40h] BYREF
  void *v15; // [rsp+A8h] [rbp+48h] BYREF

  v13 = this;
  v11[1] = -2LL;
  *a4 = 0LL;
  if ( a3 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    Object = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, _QWORD))a3->lpVtbl->GetItemAt)(a3, a2, &v10);
    if ( Object >= 0 )
    {
      v11[0] = 0LL;
      Object = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v11, v10, 8u);
      if ( Object >= 0 )
      {
        v15 = 0LL;
        v12 = PKEY_ApplicationDefinedProperties;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
        Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
                   v11,
                   (__int128 *)&v12,
                   &GUID_0000000c_0000_0000_c000_000000000046,
                   &v15);
        if ( Object >= 0 )
        {
          v13 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          Object = CPersistContact_CreateForDeserialization(v8, &v13);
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
              Object = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v14 + 40LL))(v14, v15);
              if ( Object >= 0 )
                Object = (*(__int64 (__fastcall **)(void *, GUID *, struct IContact **))(*(_QWORD *)v13 + 24LL))(
                           v13,
                           &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64,
                           a4);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Object;
}
