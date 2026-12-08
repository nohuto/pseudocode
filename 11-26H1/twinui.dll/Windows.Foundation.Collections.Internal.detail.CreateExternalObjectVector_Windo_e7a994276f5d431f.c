/*
 * XREFs of ??$CreateExternalObjectVector@VOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@1234@@Z
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPA@AA
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>>(
        __int64 a1,
        HSTRING_HEADER *a2)
{
  int ActivationFactory; // ebx
  __int64 v4; // rbx
  void *v6; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  const WCHAR *v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v9[3]; // [rsp+40h] [rbp-C0h] BYREF
  GUID v10; // [rsp+58h] [rbp-A8h]
  GUID v11; // [rsp+68h] [rbp-98h]
  GUID v12; // [rsp+78h] [rbp-88h]
  GUID v13; // [rsp+88h] [rbp-78h]
  GUID v14; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v16; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER v17; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v18; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v19; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v20; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER v21; // [rsp+110h] [rbp+10h] BYREF
  __int64 v22; // [rsp+128h] [rbp+28h]

  v8[0] = L"Windows.Foundation.Collections.IVector`1<Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, v8);
  v8[0] = L"Windows.Foundation.Collections.IVectorView`1<Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, v8);
  v8[0] = L"Windows.Foundation.Collections.IIterator`1<Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, v8);
  v9[0] = v18;
  v10 = GUID_297445d3_fb63_4135_8909_4e354c061466;
  v9[1] = v20;
  v11 = GUID_f6ed9226_b260_5f49_9b84_e89e43cbabc6;
  v9[2] = v22;
  v7 = 0LL;
  v12 = GUID_1a7c6c05_3fef_5eeb_aaff_625ee3ebc07c;
  v13 = GUID_cb72d686_9516_520d_a274_fa4cd1762cb2;
  v14 = GUID_b6a5c8e4_6e3c_5c37_92cf_cf9f1c383335;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.Detail.Vector",
    0x2Du,
    0x2Cu);
  ActivationFactory = RoGetActivationFactory(v16, (__int64)&GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9, (__int64)&v7);
  if ( ActivationFactory >= 0 )
  {
    v4 = v7;
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
    ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{240,{flat}}(
                          v4,
                          (__int64)v9,
                          (__int64)&v6);
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = 0;
      a2->Reserved.Reserved1 = v6;
      v6 = 0LL;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  return (unsigned int)ActivationFactory;
}
