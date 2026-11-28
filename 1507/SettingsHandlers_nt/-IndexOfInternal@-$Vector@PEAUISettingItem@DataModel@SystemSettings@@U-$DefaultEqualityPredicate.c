/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@IPEAUISettingItem@DataModel@SystemSettings@@PEAIPEAE@Z @ 0x18002B368
 * Callers:
 *     ?IndexOf@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAUISettingItem@DataModel@SystemSettings@@PEAIPEAE@Z @ 0x18002B1A0 (-IndexOf@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISe.c)
 * Callees:
 *     ??$?RUIAppInfo@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUIAppInfo@DataModel@SystemSettings@@0PEA_N@Z @ 0x18001C328 (--$-RUIAppInfo@DataModel@SystemSettings@@@InterfaceEquals@XWinRT@@QEBAJPEAUIAppInfo@DataModel@Sy.c)
 *     ??0?$PresentationReference@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@12@PEAJ@Z @ 0x180027840 (--0-$PresentationReference@V-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWi.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18022D5E0 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::IndexOfInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        unsigned int *a5,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi
  __int64 v11; // rcx
  __int64 (__fastcall ***v13[5])(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+54h] [rbp+Ch]
  bool v16; // [rsp+60h] [rbp+18h] BYREF

  v15 = HIDWORD(a1);
  v6 = 0;
  v16 = 0;
  v7 = 0;
  v14 = 0;
  if ( a3 )
  {
    while ( (v6 & 0x80000000) == 0 )
    {
      XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::PresentationReference<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>(
        (__int64 *)v13,
        (__m128i *)(a2 + 16LL * v7),
        &v14);
      v6 = v14;
      if ( v14 >= 0 )
      {
        v14 = XWinRT::InterfaceEquals::operator()<SystemSettings::DataModel::IAppInfo>(v11, a4, v13[0], &v16);
        v6 = v14;
        if ( v14 >= 0 && v16 )
        {
          *a6 = 1;
          *a5 = v7;
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v13);
          return v6;
        }
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v13);
      if ( ++v7 >= a3 )
        return v6;
    }
  }
  return v6;
}
