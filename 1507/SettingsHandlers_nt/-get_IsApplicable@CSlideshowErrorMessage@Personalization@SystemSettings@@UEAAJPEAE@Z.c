/*
 * XREFs of ?get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801618E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenSlideshowErrorDisplayed@U_GUID@@_NK@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAK@Z @ 0x18015A298 (--$LockScreenSlideshowErrorDisplayed@U_GUID@@_NK@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180166764 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180167DB4 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowErrorMessage::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowErrorMessage *this,
        bool *a2)
{
  struct SystemSettings::DataModel::ISettingItemTelemetry *v4; // r8
  struct _GUID *v5; // rdx
  bool v6; // zf
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF
  bool v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_1803737D0);
  v4 = (struct SystemSettings::DataModel::ISettingItemTelemetry *)(unsigned int)dword_1803739D8;
  v5 = 0LL;
  v11 = (int)dword_1803739D8;
  v6 = (unsigned int)dword_1803739D8 <= 1;
  *a2 = (unsigned int)dword_1803739D8 > 1;
  v10 = !v6;
  if ( this )
    v5 = (struct _GUID *)((char *)this + 16);
  v8 = (__int128)*SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v9, v5, v4);
  ThemeSettingsTelemetry::LockScreenSlideshowErrorDisplayed<_GUID,bool,unsigned long>(&v8, (__int64)&v10, (__int64)&v11);
  return 0LL;
}
