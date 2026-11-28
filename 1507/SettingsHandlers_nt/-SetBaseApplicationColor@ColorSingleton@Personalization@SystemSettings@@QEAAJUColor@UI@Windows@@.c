/*
 * XREFs of ?SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801693FC
 * Callers:
 *     ?SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180150BB0 (-SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180151180 (-SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::SetBaseApplicationColor(
        __int64 a1,
        unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = a1;
  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803735F8 + 80LL))(qword_1803735F8, a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    LODWORD(v6) = 0;
    v7 = (unsigned int *)&v6;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      (__int64)&SystemSettings::Personalization::g_ColorSingleton,
      &v7);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      201LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\colorsingleton.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
