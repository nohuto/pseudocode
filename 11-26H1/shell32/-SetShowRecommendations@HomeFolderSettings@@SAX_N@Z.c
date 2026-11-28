/*
 * XREFs of ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z @ 0x1802199EC
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180217B90 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ @ 0x180217A50 (-ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x180219F28 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z @ 0x18021A008 (-NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z.c)
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z @ 0x18021A044 (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z.c)
 */

void __fastcall HomeFolderSettings::SetShowRecommendations(unsigned __int8 a1)
{
  int v1; // ebx
  const unsigned __int16 *v2; // rdx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1;
  if ( a1 != HomeFolderSettings::ShouldShowRecommendations() )
  {
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      L"ShowRecommendations",
      v1);
    HomeFolderSettings::ClearList(3LL);
    NotifyHomeFolderUpdated(13LL);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"ShowRecommendations");
    v3 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
           (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer_RecommendationsFiles",
           v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1DC,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
        (const char *)(unsigned int)v3);
  }
}
