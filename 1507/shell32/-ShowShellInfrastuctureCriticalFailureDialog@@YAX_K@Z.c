/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x1804BFB04
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x1804BE524 (--$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z.c)
 *     ??$QueueTask@V_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_@@@Z @ 0x1804BE7C4 (--$QueueTask@V_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x1804BF0BC (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x1804BF19C (-IsUserOOBE@@YA_NXZ.c)
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ @ 0x1804BF1E0 (-OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ.c)
 */

void __fastcall ShowShellInfrastuctureCriticalFailureDialog(int a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  int v6; // eax
  int SystemMetrics; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !byte_180715794 )
  {
    v8 = a1;
    byte_180715794 = 1;
    SystemMetrics = GetSystemMetrics(67);
    ShellInfraCriticalFailureProvider::CriticalFailure<unsigned int &,int>((__int64)&v8, &SystemMetrics);
    v5 = v8;
    if ( !v8 )
    {
      if ( IsUserOOBE(v2, v1, v3, v4) )
      {
        ShellInfraCriticalFailureProvider::OOBECriticalFailure();
        v6 = ExitUserOOBE();
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            146LL,
            (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
            (const char *)(unsigned int)v6);
        return;
      }
      v5 = v8;
    }
    SystemMetrics = v5;
    Windows::Internal::ComTaskPool::QueueTask<_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_>(v2, &SystemMetrics);
  }
}
