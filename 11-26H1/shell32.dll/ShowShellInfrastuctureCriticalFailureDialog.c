/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z
 *     ?FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8954b91db140d870a6a5ce7b42f13af0___
 */

void __fastcall ShowShellInfrastuctureCriticalFailureDialog(int a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int SystemMetrics; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF

  if ( !byte_18072A6F8 )
  {
    byte_18072A6F8 = 1;
    v8 = a1;
    SystemMetrics = GetSystemMetrics(67);
    ShellInfraCriticalFailureProvider::CriticalFailure<unsigned int &,int>(&v8, &SystemMetrics);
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
      Windows::Internal::ComTaskPool::QueueTask__lambda_8954b91db140d870a6a5ce7b42f13af0___(
        v2,
        (unsigned int *)&SystemMetrics);
    }
    else
    {
      ShellInfraCriticalFailureProvider::OOBECriticalFailure(v2);
      OOBE::Health::details::OOBEHealthTracker::HandleEvent<17,bool>();
      v4 = FireOOBEMonitorEvent(v3);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          149LL,
          (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
          (const char *)(unsigned int)v4);
      }
      v5 = ExitUserOOBE();
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          150LL,
          (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
          (const char *)(unsigned int)v5);
      }
    }
  }
}
