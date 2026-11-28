/*
 * XREFs of ?IndexOf@?$SimpleVectorView@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@V?$Vector@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIContactInstantMessageField@Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1803C37C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_DoWithInvalidationCheck@V_lambda_a47fc14e1acd8429723bf9acd077cf98_@@V_lambda_250a55abd968dc867d0066012c2468df_@@@?$SimpleVectorView@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_a47fc14e1acd8429723bf9acd077cf98_@@AEBV_lambda_250a55abd968dc867d0066012c2468df_@@@Z @ 0x1803B3F6C (--$_DoWithInvalidationCheck@V_lambda_a47fc14e1acd8429723bf9acd077cf98_@@V_lambda_250a55abd968dc8.c)
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::ApplicationModel::Contacts::ContactInstantMessageField *,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::ContactInstantMessageField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactInstantMessageField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactInstantMessageField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactInstantMessageField *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactInstantMessageField *>,XWinRT::IntVersionTag,0>::IndexOf(
        __int64 a1,
        ...)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v3[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v4; // [rsp+68h] [rbp+18h] BYREF
  va_list va; // [rsp+68h] [rbp+18h]
  _DWORD *v6; // [rsp+70h] [rbp+20h] BYREF
  va_list va1; // [rsp+70h] [rbp+20h]
  _BYTE *v8; // [rsp+78h] [rbp+28h] BYREF
  va_list va2; // [rsp+78h] [rbp+28h]
  va_list va3; // [rsp+80h] [rbp+30h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _DWORD *);
  va_copy(va3, va2);
  v8 = va_arg(va3, _BYTE *);
  *v6 = 0;
  v3[0] = a1;
  *v8 = 0;
  va_copy((va_list)v2, va1);
  va_copy((va_list)&v2[1], va2);
  va_copy((va_list)&v3[1], va);
  va_copy((va_list)&v3[2], va1);
  va_copy((va_list)&v3[3], va2);
  return Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,XWinRT::IntVersionTag,0>::_DoWithInvalidationCheck<_lambda_a47fc14e1acd8429723bf9acd077cf98_,_lambda_250a55abd968dc867d0066012c2468df_>(
           a1,
           (__int64)v3,
           (__int64)v2);
}
