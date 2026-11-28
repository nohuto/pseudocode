/*
 * XREFs of ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180150E90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800BF440 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x180144F84 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x18014E7B4 (--$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEA.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x18014E94C (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x18014EAA8 (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$Start@$$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18014F108 (--$Start@$$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014F4A0 (--1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x18014FF18 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z @ 0x1801505DC (-GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJP.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180166764 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x18016936C (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z @ 0x18016974C (-RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z.c)
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x18024C54C (-GetColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x18024C5F4 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::SetValue(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v4; // esi
  bool v5; // r14
  int v6; // eax
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v7; // rcx
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  bool v11; // di
  int ColorChoices; // eax
  int v13; // eax
  wil::TraceLoggingProvider *v14; // rax
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v15; // rcx
  unsigned int v16; // ecx
  __int16 v17; // ax
  __int64 v18; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v19; // r8
  struct _GUID *v20; // rdx
  float *v22; // [rsp+28h] [rbp-E0h]
  int v23; // [rsp+58h] [rbp-B0h] BYREF
  SystemSettings::Personalization *v24; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v25; // [rsp+64h] [rbp-A4h] BYREF
  int v26; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v27; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v28; // [rsp+70h] [rbp-98h] BYREF
  float v29; // [rsp+74h] [rbp-94h] BYREF
  float v30[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31; // [rsp+80h] [rbp-88h]
  struct _GUID v32; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v33[320]; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v34[8]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v35[48]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  v31 = -2LL;
  PersonalizeSettingsTelemetry::ColorSetValue::Start<>((struct wil::details::IFailureCallback *)v33, (char)a2);
  v4 = 0;
  v5 = 0;
  v26 = -1;
  v25 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v28);
  v8 = v6;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)v6;
    v10 = 548LL;
LABEL_26:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\color.cpp",
      (const char *)v9);
    v4 = v8;
    goto LABEL_27;
  }
  v24 = (SystemSettings::Personalization *)0x800000000LL;
  v23 = 48;
  v27 = 0;
  v11 = (int)SystemSettings::Personalization::ColorSetting_SuggestedColors::GetSpecialColorFromRegistry(
               v7,
               (BYTE *)&v27) >= 0;
  ColorChoices = AccentColors::GetColorChoices(&v23, v35);
  v8 = ColorChoices;
  if ( ColorChoices < 0 )
  {
    v9 = (unsigned int)ColorChoices;
    v10 = 562LL;
    goto LABEL_26;
  }
  v13 = OEMAccentColors::GetColorChoices((int *)&v24 + 1, v34);
  v8 = v13;
  if ( v13 < 0 )
  {
    v9 = (unsigned int)v13;
    v10 = 563LL;
    goto LABEL_26;
  }
  v14 = ThemeSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
    v5 = (int)SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(v15, &v26, &v25) >= 0;
  if ( v28 < v23 )
  {
    LODWORD(v24) = v35[v28];
LABEL_11:
    PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v33);
    PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v33);
    v16 = (unsigned int)v24;
    goto LABEL_17;
  }
  if ( v28 < v23 + HIDWORD(v24) )
  {
    LODWORD(v24) = v34[v28 - (__int64)v23];
    goto LABEL_11;
  }
  if ( !v11 || v28 != v23 + HIDWORD(v24) )
  {
    v8 = -2147418113;
    v10 = 598LL;
    goto LABEL_25;
  }
  v16 = v27;
  LODWORD(v24) = v27;
LABEL_17:
  BYTE1(v23) = v16;
  v17 = BYTE1(v16);
  v18 = HIWORD(v16);
  LOBYTE(v23) = -1;
  BYTE2(v23) = v17;
  HIBYTE(v23) = v18;
  v8 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v18, (unsigned int)v23);
  v23 = v8;
  if ( v5 )
  {
    HIDWORD(v24) = 0;
    v29 = 0.0;
    v30[0] = 0.0;
    SystemSettings::Personalization::RGBtoHSL(
      (SystemSettings::Personalization *)(unsigned int)v24,
      (unsigned int)&v24 + 4,
      &v29,
      v30,
      v22);
    HIDWORD(v24) = (int)(float)((float)(*((float *)&v24 + 1) * 360.0) + 0.5);
    v20 = (struct _GUID *)((char *)this + 16);
    if ( !this )
      v20 = 0LL;
    v32 = *SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v34, v20, v19);
    ThemeSettingsTelemetry::AccentColorChanged<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
      &v23,
      &v32,
      (unsigned int *)&v26,
      (unsigned int *)&v28,
      &v25,
      (unsigned int *)&v24,
      (_DWORD *)&v24 + 1,
      &v29,
      v30);
  }
  if ( v8 < 0 )
  {
    v10 = 615LL;
LABEL_25:
    v9 = (unsigned int)v8;
    goto LABEL_26;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v33, 0);
LABEL_27:
  PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue((PersonalizeSettingsTelemetry::ColorSetValue *)v33);
  return v4;
}
