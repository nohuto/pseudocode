/*
 * XREFs of ?SetValue@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180150D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnableStartMenuTransparencyChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA_N@Z @ 0x18014EB30 (--$EnableStartMenuTransparencyChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GU.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180166764 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::SetValue(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this,
        char a2)
{
  __int64 (__fastcall *v2)(_QWORD); // rbx
  __int64 (__fastcall *v4)(_QWORD); // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v5; // r8
  unsigned int v6; // ebx
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v4 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)this + 24);
  v2 = v4;
  LOBYTE(v4) = a2;
  LODWORD(v11) = v2(v4);
  *(struct _GUID *)v8 = *SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v9,
                           (struct _GUID *)this + 1,
                           v5);
  ThemeSettingsTelemetry::EnableStartMenuTransparencyChanged<long &,_GUID,bool &>(
    (__int64)&v11,
    (__int128 *)v8,
    (__int64)&v12);
  v6 = (unsigned int)v11;
  if ( (int)v11 >= 0 )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"ImmersiveColorSet");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      197LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\color.cpp",
      (const char *)(unsigned int)v11);
    return v6;
  }
}
