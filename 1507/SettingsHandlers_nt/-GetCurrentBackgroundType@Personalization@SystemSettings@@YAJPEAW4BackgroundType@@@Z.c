/*
 * XREFs of ?GetCurrentBackgroundType@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18016611C
 * Callers:
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180143A80 (-GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180144580 (-HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4Background.c)
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180145930 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18014A920 (-get_IsApplicable@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18014A960 (-get_IsApplicable@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18014A990 (-get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@.c)
 *     ?get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18014A9C0 (-get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18014B490 (-GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?get_IsApplicable@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18014E1D0 (-get_IsApplicable@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801630E0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z @ 0x180164180 (-IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetCurrentBackgroundType(
        SystemSettings::Personalization *this,
        enum BackgroundType *a2)
{
  __int64 result; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)this = 0;
  v4 = 0;
  result = SHRegGetDWORDW(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
             L"BackgroundType",
             &v4);
  if ( (int)result >= 0 )
    *(_DWORD *)this = v4;
  return result;
}
