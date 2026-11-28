/*
 * XREFs of ??0?$PresentationReference@V?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@PEAUIContact@Contacts@ApplicationModel@Windows@@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@7@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@12@PEAJ@Z @ 0x1803B66D4
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContact@Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1803C4118 (-IndexOfInternal@-$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredi.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C515C (-Localize@ReferencedGitCookie@-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@det.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>,Windows::ApplicationModel::Contacts::IContact *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>>::PresentationReference<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>,Windows::ApplicationModel::Contacts::IContact *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>>(
        __int64 *a1,
        __m128i *a2,
        int *a3)
{
  int v5; // ebp
  __int64 v6; // rdi
  __m128i v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  *a1 = 0LL;
  v8 = *a2;
  v5 = 0;
  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*a2, 8)) )
  {
    v5 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::ReferencedGitCookie::Localize(
           v8.m128i_i64[0],
           &v9);
  }
  else
  {
    v6 = a2->m128i_i64[0];
    v9 = a2->m128i_i64[0];
    if ( !v8.m128i_i64[0] )
    {
LABEL_7:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(a1);
      *a1 = v6;
      goto LABEL_8;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8.m128i_i64[0] + 8LL))(v8.m128i_i64[0]);
  }
  if ( v5 >= 0 )
  {
    v6 = v9;
    goto LABEL_7;
  }
LABEL_8:
  *a3 = v5;
  return a1;
}
