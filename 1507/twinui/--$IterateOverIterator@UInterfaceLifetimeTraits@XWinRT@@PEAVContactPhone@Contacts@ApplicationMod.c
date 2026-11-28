/*
 * XREFs of ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationModel@Windows@@AEAV_lambda_4d6ae364376d8d0f53134da8f2aac03d_@@@@YAJPEAU?$IIterator@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_4d6ae364376d8d0f53134da8f2aac03d_@@@Z @ 0x180239758
 * Callers:
 *     ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationModel@Windows@@AEAV_lambda_4d6ae364376d8d0f53134da8f2aac03d_@@@@YAJPEAU?$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_4d6ae364376d8d0f53134da8f2aac03d_@@@Z @ 0x180239278 (--$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationMod.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_4d6ae364376d8d0f53134da8f2aac03d_::operator() @ 0x18023B5F0 (_lambda_4d6ae364376d8d0f53134da8f2aac03d_--operator().c)
 */

__int64 __fastcall IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactPhone *,_lambda_4d6ae364376d8d0f53134da8f2aac03d_ &>(
        __int64 *a1,
        __int64 a2)
{
  int i; // eax
  __int64 v5; // rax
  int v6; // ebx
  char v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  for ( i = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 56))(a1, &v8);
        ;
        i = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 64))(a1, &v8) )
  {
    v6 = i;
    if ( i < 0 || !v8 )
      break;
    v5 = *a1;
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 48))(a1, &v9);
    if ( v6 >= 0 )
      v6 = lambda_4d6ae364376d8d0f53134da8f2aac03d_::operator()(a2, v9);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v9);
    if ( v6 < 0 )
      break;
  }
  return (unsigned int)v6;
}
