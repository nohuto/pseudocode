/*
 * XREFs of ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@AEAV_lambda_fc76ffd9c90ea4f1e921e80b107581f7_@@@@YAJPEAU?$IIterator@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_fc76ffd9c90ea4f1e921e80b107581f7_@@@Z @ 0x1802394C0
 * Callers:
 *     ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@AEAV_lambda_fc76ffd9c90ea4f1e921e80b107581f7_@@@@YAJPEAU?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_fc76ffd9c90ea4f1e921e80b107581f7_@@@Z @ 0x180239068 (--$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedService_ea_180239068.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_fc76ffd9c90ea4f1e921e80b107581f7_::operator() @ 0x18023BDD8 (_lambda_fc76ffd9c90ea4f1e921e80b107581f7_--operator().c)
 */

__int64 __fastcall IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *,_lambda_fc76ffd9c90ea4f1e921e80b107581f7_ &>(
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
      v6 = lambda_fc76ffd9c90ea4f1e921e80b107581f7_::operator()(a2, v9);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v9);
    if ( v6 < 0 )
      break;
  }
  return (unsigned int)v6;
}
