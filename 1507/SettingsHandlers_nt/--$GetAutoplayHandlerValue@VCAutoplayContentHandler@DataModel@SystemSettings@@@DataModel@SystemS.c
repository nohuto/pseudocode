/*
 * XREFs of ??$GetAutoplayHandlerValue@VCAutoplayContentHandler@DataModel@SystemSettings@@@DataModel@SystemSettings@@YAJPEAVCAutoplayContentHandler@01@PEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180042440
 * Callers:
 *     ?GetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800430C0 (-GetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 *     ?GetValue@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180043110 (-GetValue@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::GetAutoplayHandlerValue<SystemSettings::DataModel::CAutoplayContentHandler>(
        __int64 a1,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v8; // r8

  *(_QWORD *)a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D48D0, a3) )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)a1 + 256LL))(a1, a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v6) )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)a1 + 264LL))(a1, a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v8) )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)a1 + 272LL))(a1, a3);
  return 2147942487LL;
}
