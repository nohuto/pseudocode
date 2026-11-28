/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContact@Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1803C4118
 * Callers:
 *     ?IndexOf@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIContact@Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1803C3C10 (-IndexOf@-$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredicate@PEA.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$?RUIContactField@Contacts@ApplicationModel@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIContactField@Contacts@ApplicationModel@Windows@@0PEA_N@Z @ 0x1803AD998 (--$-RUIContactField@Contacts@ApplicationModel@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIContac.c)
 *     ??0?$PresentationReference@V?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@PEAUIContact@Contacts@ApplicationModel@Windows@@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@7@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@12@PEAJ@Z @ 0x1803B66D4 (--0-$PresentationReference@V-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Contact *,0,1,0>>::IndexOfInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        volatile int *a4,
        unsigned int *a5,
        _BYTE *a6)
{
  int v9; // ebx
  unsigned int v10; // edi
  CEdgeUiInput *v11; // rcx
  volatile int *v13[5]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+54h] [rbp+Ch]
  bool v16; // [rsp+60h] [rbp+18h] BYREF

  v15 = HIDWORD(a1);
  v13[1] = (volatile int *)-2LL;
  v16 = 0;
  v9 = 0;
  v14 = 0;
  v10 = 0;
  if ( a3 )
  {
    while ( v9 >= 0 )
    {
      XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>,Windows::ApplicationModel::Contacts::IContact *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>>::PresentationReference<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>,Windows::ApplicationModel::Contacts::IContact *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>>(
        (__int64 *)v13,
        (__m128i *)(a2 + 16LL * v10),
        &v14);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v9 = XWinRT::InterfaceEquals::operator()<Windows::ApplicationModel::Contacts::IContactField>(
               v11,
               a4,
               v13[0],
               &v16);
        v14 = v9;
        if ( v9 >= 0 && v16 )
        {
          *a6 = 1;
          *a5 = v10;
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v13);
          return (unsigned int)v9;
        }
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v13);
      if ( ++v10 >= a3 )
        return (unsigned int)v9;
    }
  }
  return (unsigned int)v9;
}
