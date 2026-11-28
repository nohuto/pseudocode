/*
 * XREFs of _lambda_1512901166db3f4f3570d462d137268a_::operator() @ 0x1801D8898
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__&_::Run @ 0x1801DA750 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__-_--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800BDCF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z @ 0x1801D96A8 (-EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeSt.c)
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z @ 0x1801D9878 (-IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801D9970 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1801DB38C (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 *     ?get@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAAPEAVEnterpriseChromeTelemetry@EnterpriseChrome@@P6AXXZ@Z @ 0x1801DB6FC (-get@-$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAAPEAVEnterprise.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall lambda_1512901166db3f4f3570d462d137268a_::operator()(_QWORD *a1)
{
  BadgeWindowController *v2; // rax
  _DWORD *v3; // rax
  int updated; // eax
  unsigned __int64 v5; // rdx
  unsigned __int8 v6; // cl
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  _BYTE v11[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v2) = *((_DWORD *)a1 + 10);
  if ( *(_DWORD *)(*a1 + 60LL) == (_DWORD)v2 )
  {
    LOBYTE(v2) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 40LL))(a1[3]);
    if ( (_BYTE)v2 )
    {
      v3 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)a1[3] + 88LL))(a1[3], v11);
      LOBYTE(v2) = Geometry::operator==(v3, (_DWORD *)a1 + 2);
      if ( (_BYTE)v2 )
      {
        LODWORD(v2) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 64LL))(a1[3]);
        if ( (_DWORD)v2 == 1 )
        {
          LOBYTE(v2) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 48LL))(a1[3]);
          if ( !(_BYTE)v2 )
          {
            LOBYTE(v2) = BadgeWindowController::IsTargetView(
                           (BadgeWindowController *)*a1,
                           (struct IApplicationView *)a1[4]);
            if ( (_BYTE)v2 )
            {
              updated = BadgeWindowController::UpdateBadgeState(*a1, 0LL);
              if ( updated < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x33F,
                  (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                  (const char *)(unsigned int)updated);
              if ( EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled(v6, v5) )
              {
                wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::get(
                  v7,
                  _lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
                LOBYTE(v8) = 1;
                EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(v9, 0LL, v8);
              }
              v2 = (BadgeWindowController *)*a1;
              *(_DWORD *)(*a1 + 60LL) = 0;
            }
          }
        }
      }
    }
  }
  return (char)v2;
}
