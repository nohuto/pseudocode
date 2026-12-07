/*
 * XREFs of ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z
 *     ?SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
        LauncherNotifyHelper *this,
        const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int16 dwItem1; // [rsp+20h] [rbp-238h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-236h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-232h]
  int v9; // [rsp+28h] [rbp-230h]
  __int16 dwItem2; // [rsp+30h] [rbp-228h] BYREF
  unsigned __int16 v11[263]; // [rsp+32h] [rbp-226h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  memset_0(v11, 0, 0x20AuLL);
  dwItem2 = 522;
  if ( this && (v3 = StringCchCopyW(v11, 0x104uLL, (unsigned __int16 *)this), v4 = v3, v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      46LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\LauncherDataLayerUtil.h",
      (const char *)(unsigned int)v3);
    return v4;
  }
  else
  {
    dwItem1_6 = 0;
    v9 = 0;
    dwItem1_2 = 25;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, &dwItem2);
    return 0LL;
  }
}
