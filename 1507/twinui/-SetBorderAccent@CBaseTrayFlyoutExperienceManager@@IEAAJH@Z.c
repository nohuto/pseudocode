/*
 * XREFs of ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x1802666F4
 * Callers:
 *     ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180265990 (-OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180265A40 (-OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180265FC0 (-OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180266070 (-OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x18006E028 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::SetBorderAccent(CBaseTrayFlyoutExperienceManager *this, int a2)
{
  unsigned int v3; // ebx
  LANGID ThreadUILanguage; // ax
  int v5; // eax
  int v6; // ecx
  char v7; // dl
  int v8; // ecx
  int v9; // ecx
  int v11; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v11 = 0;
    if ( SHRegGetDWORDW(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           (const WCHAR *)L"EnableTransparency",
           &v11) < 0
      || (v3 = 1, v11) )
    {
      v3 = 3;
    }
    ThreadUILanguage = GetThreadUILanguage();
    v5 = IsBiDiLocale(ThreadUILanguage);
    v6 = *((_DWORD *)this + 72);
    v7 = 0;
    if ( v6 )
    {
      v8 = v6 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
            v7 = v5 != 0 ? 6 : 3;
        }
        else
        {
          v7 = 3;
        }
      }
      else
      {
        v7 = v5 != 0 ? 12 : 9;
      }
    }
    else
    {
      v7 = 6;
    }
  }
  else
  {
    v3 = 0;
    v7 = 0;
  }
  CSingleViewShellExperience::ShowBorder((__int64)this + 48, v7, v3, 0, 0LL);
  return 0LL;
}
