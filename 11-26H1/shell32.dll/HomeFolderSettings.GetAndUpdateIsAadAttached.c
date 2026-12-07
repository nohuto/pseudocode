/*
 * XREFs of ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___::Run
 * Callees:
 *     ??$HomeFolderSettingsUpdateRecommendationsEnabled@AEA_NAEA_N@FileExplorerTelemetry@@SAXAEA_N0@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SetAadAccountAttached@FileExplorerTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z
 *     ?NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?StartActivity@SetAadAccountAttached@FileExplorerTelemetry@@QEAAX_N@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetIsAadAccountAttached
 */

// Hidden C++ exception states: #wind=2
void __fastcall HomeFolderSettings::GetAndUpdateIsAadAttached(char a1)
{
  unsigned __int8 IsAadAccountAttached; // al
  int v3; // ebx
  const char *v4; // r9
  unsigned int v5; // eax
  int v6; // eax
  const unsigned __int16 *v7; // rdx
  int v8; // eax
  unsigned int v9; // [rsp+20h] [rbp-178h] BYREF
  char v10[8]; // [rsp+28h] [rbp-170h] BYREF
  volatile signed __int32 *v11[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  LOBYTE(v9) = a1;
  try
  {
    IsAadAccountAttached = anonymous_namespace_::GetIsAadAccountAttached();
    v3 = IsAadAccountAttached;
    v10[0] = IsAadAccountAttached;
    FileExplorerTelemetry::HomeFolderSettingsUpdateRecommendationsEnabled<bool &,bool &>(v10, (char *)&v9);
    if ( (_BYTE)v3 != a1 )
    {
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v11,
        (__int64)"SetAadAccountAttached");
      v11[0] = (volatile signed __int32 *)&FileExplorerTelemetry::SetAadAccountAttached::`vftable';
      FileExplorerTelemetry::SetAadAccountAttached::StartActivity(
        (FileExplorerTelemetry::SetAadAccountAttached *)v11,
        v3);
      v5 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"AadAccountAttached",
             v3);
      if ( v5 )
      {
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          523LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
          (const char *)v5);
      }
      v6 = HomeFolderSettings::ClearList(3);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          524LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
          (const char *)(unsigned int)v6);
      }
      NotifyHomeFolderUpdated(14);
      SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"AadAccountAttached");
      v8 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
             (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer_RecommendationsFiles",
             v7);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          531LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
          (const char *)(unsigned int)v8);
      }
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v11,
        0);
      FileExplorerTelemetry::SetAadAccountAttached::~SetAadAccountAttached(v11);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x217,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
      v4);
  }
}
