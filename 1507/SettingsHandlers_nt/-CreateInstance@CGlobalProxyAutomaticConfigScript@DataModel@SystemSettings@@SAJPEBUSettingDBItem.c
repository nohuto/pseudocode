/*
 * XREFs of ?CreateInstance@CGlobalProxyAutomaticConfigScript@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800B28D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCGlobalProxyAutomaticConfigScript@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGlobalProxyAutomaticConfigScript@DataModel@SystemSettings@@@12@XZ @ 0x1800B1EA0 (--$Make@VCGlobalProxyAutomaticConfigScript@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGlobalProxyAutomaticConfigScript::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CProxyAutomaticConfigScript *v5; // rbx
  SystemSettings::DataModel::CProxyAutomaticConfigScript *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CGlobalProxyAutomaticConfigScript>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v7 + 8) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 9) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CProxyAutomaticConfigScript *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CProxyAutomaticConfigScript *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
