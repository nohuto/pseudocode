/*
 * XREFs of ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x18024C4B4
 * Callers:
 *     ?GetPossibleValues@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801438C0 (-GetPossibleValues@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 *     ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801443E0 (-GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180146680 (-SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Fou.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AccentColors::GetBackgroundColorChoices(int *a1, unsigned int *const a2)
{
  int v2; // r8d
  signed __int64 v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( a1 )
  {
    if ( (unsigned __int64)*a1 >= 0x18 )
    {
      if ( *a1 > 0 )
      {
        v4 = &unk_180312850 - (_UNKNOWN *)a2;
        do
        {
          if ( (unsigned __int64)v2 >= 0x18 )
            break;
          ++v2;
          *a2 = *(unsigned int *const)((char *)a2 + v4);
          ++a2;
        }
        while ( v2 < *a1 );
      }
      return 0LL;
    }
    else
    {
      *a1 = 24;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        333LL,
        (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
        (const char *)0x8007007ALL);
      return 2147942522LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      328LL,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
