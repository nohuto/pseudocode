/*
 * XREFs of ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x18014E7B4
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180150E90 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800BF440 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x180144F84 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z @ 0x18014F898 (-AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z.c)
 */

void __fastcall ThemeSettingsTelemetry::AccentColorChanged<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
        int *a1,
        struct _GUID *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        _DWORD *a7,
        float *a8,
        float *a9)
{
  wil::TraceLoggingProvider *v13; // rax
  struct _GUID v14; // [rsp+50h] [rbp-18h] BYREF

  v13 = ThemeSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v13) )
  {
    v14 = *a2;
    ThemeSettingsTelemetry::Instance();
    ThemeSettingsTelemetry::AccentColorChanged_(
      (ThemeSettingsTelemetry *)*a5,
      *a1,
      &v14,
      *a3,
      *a4,
      *a5,
      *a6,
      *a7,
      *a8,
      *a9);
  }
}
