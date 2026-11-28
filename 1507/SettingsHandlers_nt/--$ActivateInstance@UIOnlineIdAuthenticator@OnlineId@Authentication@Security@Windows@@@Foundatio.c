/*
 * XREFs of ??$ActivateInstance@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIOnlineIdAuthenticator@OnlineId@Authentication@Security@1@@Z @ 0x180084664
 * Callers:
 *     ??$ActivateInstance@V?$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18008471C (--$ActivateInstance@V-$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator>(
        __int64 a1,
        _QWORD *a2)
{
  int v3; // esi
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v6);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_a003f58a_29ab_4817_b884_d7516dad18b9.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_a003f58a_29ab_4817_b884_d7516dad18b9.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_a003f58a_29ab_4817_b884_d7516dad18b9.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(
             v6,
             &GUID_a003f58a_29ab_4817_b884_d7516dad18b9,
             a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  return (unsigned int)v3;
}
