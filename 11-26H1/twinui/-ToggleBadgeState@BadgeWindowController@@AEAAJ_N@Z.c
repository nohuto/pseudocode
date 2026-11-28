/*
 * XREFs of ?ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z @ 0x1801DB100
 * Callers:
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x1801D9F40 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z @ 0x1801D96A8 (-EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeSt.c)
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z @ 0x1801D9878 (-IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1801DB38C (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 *     ?get@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAAPEAVEnterpriseChromeTelemetry@EnterpriseChrome@@P6AXXZ@Z @ 0x1801DB6FC (-get@-$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAAPEAVEnterprise.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BadgeWindowController::ToggleBadgeState(BadgeWindowController *this)
{
  _BOOL8 v2; // rdi
  int updated; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 64LL))(*((_QWORD *)this + 3)) != 1;
  updated = BadgeWindowController::UpdateBadgeState(this, v2);
  v5 = updated;
  if ( updated >= 0 )
  {
    if ( EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled(v4) )
    {
      wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::get(
        v7,
        _lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(v8, v2, 0);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x325,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)updated);
    return v5;
  }
}
