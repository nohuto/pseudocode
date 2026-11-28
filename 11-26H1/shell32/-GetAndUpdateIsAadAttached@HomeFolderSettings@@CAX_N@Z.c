/*
 * XREFs of ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x1805B3C68
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___::Run @ 0x1805B59E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801E5134 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x180219F28 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z @ 0x18021A008 (-NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z.c)
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z @ 0x18021A044 (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021A584 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?StartActivity@SetAadAccountAttached@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18021BA94 (-StartActivity@SetAadAccountAttached@FileExplorerTelemetry@@QEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18042F610 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$HomeFolderSettingsUpdateRecommendationsEnabled@AEA_NAEA_N@FileExplorerTelemetry@@SAXAEA_N0@Z @ 0x1805ACD10 (--$HomeFolderSettingsUpdateRecommendationsEnabled@AEA_NAEA_N@FileExplorerTelemetry@@SAXAEA_N0@Z.c)
 *     ??1SetAadAccountAttached@FileExplorerTelemetry@@QEAA@XZ @ 0x1805AD668 (--1SetAadAccountAttached@FileExplorerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805B4738 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall HomeFolderSettings::GetAndUpdateIsAadAttached(__int64 a1)
{
  char v1; // di
  unsigned __int8 IsAadAccountAttached; // al
  int v3; // ebx
  const char *v4; // r9
  unsigned int v5; // eax
  int v6; // eax
  const unsigned __int16 *v7; // rdx
  int v8; // eax
  unsigned int v9; // [rsp+20h] [rbp-178h] BYREF
  char v10[8]; // [rsp+28h] [rbp-170h] BYREF
  __int64 v11[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v1 = a1;
  LOBYTE(v9) = a1;
  try
  {
    IsAadAccountAttached = anonymous_namespace_::GetIsAadAccountAttached(a1);
    v3 = IsAadAccountAttached;
    v10[0] = IsAadAccountAttached;
    FileExplorerTelemetry::HomeFolderSettingsUpdateRecommendationsEnabled<bool &,bool &>(v10, (char *)&v9);
    if ( (_BYTE)v3 != v1 )
    {
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v11,
        (__int64)"SetAadAccountAttached");
      v11[0] = (__int64)&FileExplorerTelemetry::SetAadAccountAttached::`vftable';
      FileExplorerTelemetry::SetAadAccountAttached::StartActivity(
        (FileExplorerTelemetry::SetAadAccountAttached *)v11,
        v3);
      v5 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"AadAccountAttached",
             v3);
      if ( v5 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          523LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
          (const char *)v5);
      v6 = HomeFolderSettings::ClearList(3);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x20C,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
          (const char *)(unsigned int)v6);
      NotifyHomeFolderUpdated(14);
      SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"AadAccountAttached");
      v8 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
             (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer_RecommendationsFiles",
             v7);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x213,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
          (const char *)(unsigned int)v8);
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v11,
        0);
      FileExplorerTelemetry::SetAadAccountAttached::~SetAadAccountAttached((FileExplorerTelemetry::SetAadAccountAttached *)v11);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x217,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
      v4);
  }
}
