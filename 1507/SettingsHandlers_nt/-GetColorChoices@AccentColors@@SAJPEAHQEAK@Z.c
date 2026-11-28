/*
 * XREFs of ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x18024C54C
 * Callers:
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x18014FF18 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x180150038 (-GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z.c)
 *     ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180150270 (-GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180150E90 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AccentColors::GetColorChoices(int *a1, unsigned int *const a2)
{
  int v2; // r8d
  int v5; // edx
  unsigned int *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( a1 )
  {
    if ( (unsigned __int64)*a1 >= 0x30 )
    {
      v5 = 3;
      if ( *a1 > 0 )
      {
        v6 = (unsigned int *)&unk_1803128BC;
        do
        {
          if ( (unsigned __int64)v5 >= 0x180 )
            break;
          v5 += 8;
          *a2 = *v6;
          v6 += 8;
          ++a2;
          ++v2;
        }
        while ( v2 < *a1 );
      }
      return 0LL;
    }
    else
    {
      *a1 = 48;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        222LL,
        (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
        (const char *)0x8007007ALL);
      return 2147942522LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      216LL,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
