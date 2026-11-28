/*
 * XREFs of ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805DA464
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180497EF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180120B74 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180120C58 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180120CFC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180120DB8 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180145E30 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x180595304 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z @ 0x1805DA2DC (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z.c)
 *     ?ShouldShowFrequent@HomeFolderSettings@@SA_NXZ @ 0x1805DA6C0 (-ShouldShowFrequent@HomeFolderSettings@@SA_NXZ.c)
 *     ?StartActivity@SetShowFrequent@FileExplorerTelemetry@@QEAAX_N@Z @ 0x1805DA890 (-StartActivity@SetShowFrequent@FileExplorerTelemetry@@QEAAX_N@Z.c)
 */

void __fastcall HomeFolderSettings::SetShowFrequent(bool a1)
{
  struct FileExplorerTelemetry *v2; // rax
  const unsigned __int16 *v3; // rdx
  int v4; // eax
  int v5[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  if ( a1 != HomeFolderSettings::ShouldShowFrequent() )
  {
    v2 = FileExplorerTelemetry::Instance();
    wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
      (struct wil::details::IFailureCallback *)v5,
      *((_QWORD *)v2 + 1),
      (__int64)"SetShowFrequent");
    *(_QWORD *)v5 = &FileExplorerTelemetry::SetShowFrequent::`vftable';
    FileExplorerTelemetry::SetShowFrequent::StartActivity((FileExplorerTelemetry::SetShowFrequent *)v5, a1);
    SHRegSetDWORDW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", L"ShowFrequent", a1);
    HomeFolderSettings::ClearList(0);
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"ShowFrequent");
    v4 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
           (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer_RecentFiles",
           v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        105LL,
        (__int64)"shell\\shell32\\homefoldersettings.cpp",
        (const char *)(unsigned int)v4);
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v5, 0);
    *(_QWORD *)v5 = &FileExplorerTelemetry::SetShowFrequent::`vftable';
    wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v5);
    wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v5);
  }
}
