/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x18022E590
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ @ 0x18022E67C (-OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ.c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x18022E6C4 (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x18022E760 (--$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ?FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z @ 0x18022E840 (-FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z.c)
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x18050C408 (--$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8954b91db140d870a6a5ce7b42f13af0___ @ 0x18050C6C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_8954b91db140d870a6a5ce7b42f13af0___.c)
 */

void __fastcall ShowShellInfrastuctureCriticalFailureDialog(int a1)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int SystemMetrics; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+50h] [rbp+18h] BYREF

  if ( !byte_18072A6F8 )
  {
    byte_18072A6F8 = 1;
    v7 = a1;
    SystemMetrics = GetSystemMetrics(67);
    ShellInfraCriticalFailureProvider::CriticalFailure<unsigned int &,int>(&v7, &SystemMetrics);
    if ( a1
      || (SystemMetrics = 0,
          SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
            L"LaunchUserOOBE",
            0,
            &SystemMetrics),
          !SystemMetrics) )
    {
      SystemMetrics = a1;
      Windows::Internal::ComTaskPool::QueueTask__lambda_8954b91db140d870a6a5ce7b42f13af0___(v2, &SystemMetrics);
    }
    else
    {
      ShellInfraCriticalFailureProvider::OOBECriticalFailure();
      OOBE::Health::details::OOBEHealthTracker::HandleEvent<17,bool>();
      v3 = FireOOBEMonitorEvent();
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x95,
          (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
          (const char *)(unsigned int)v3);
      v4 = ExitUserOOBE();
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x96,
          (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
          (const char *)(unsigned int)v4);
    }
  }
}
