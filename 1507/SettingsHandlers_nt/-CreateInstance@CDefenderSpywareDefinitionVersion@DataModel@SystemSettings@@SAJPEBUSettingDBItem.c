/*
 * XREFs of ?CreateInstance@CDefenderSpywareDefinitionVersion@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801E39E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCDefenderSpywareDefinitionVersion@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefenderSpywareDefinitionVersion@DataModel@SystemSettings@@@12@XZ @ 0x1801E2DAC (--$Make@VCDefenderSpywareDefinitionVersion@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderSpywareDefinitionVersion::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CLabeledStringSetting *v5; // rbx
  SystemSettings::DataModel::CLabeledStringSetting *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDefenderSpywareDefinitionVersion>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v7 + 8) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 9) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CLabeledStringSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CLabeledStringSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
