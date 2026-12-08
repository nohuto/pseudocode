/*
 * XREFs of _lambda_1512901166db3f4f3570d462d137268a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__&_::Run
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z
 *     ?get@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAAPEAVEnterpriseChromeTelemetry@EnterpriseChrome@@P6AXXZ@Z
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall lambda_1512901166db3f4f3570d462d137268a_::operator()(__int64 a1)
{
  BadgeWindowController *v2; // rax
  tagRECT *v3; // rax
  int updated; // eax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _BYTE v9[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v2) = *(_DWORD *)(a1 + 40);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 60LL) == (_DWORD)v2 )
  {
    LOBYTE(v2) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 40LL))(*(_QWORD *)(a1 + 24));
    if ( (_BYTE)v2 )
    {
      v3 = (tagRECT *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 24) + 88LL))(
                        *(_QWORD *)(a1 + 24),
                        v9);
      LOBYTE(v2) = Geometry::operator==(v3, (RECT *)(a1 + 8));
      if ( (_BYTE)v2 )
      {
        LODWORD(v2) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 64LL))(*(_QWORD *)(a1 + 24));
        if ( (_DWORD)v2 == 1 )
        {
          LOBYTE(v2) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24));
          if ( !(_BYTE)v2 )
          {
            LOBYTE(v2) = BadgeWindowController::IsTargetView(
                           *(BadgeWindowController **)a1,
                           *(struct IUnknown **)(a1 + 32));
            if ( (_BYTE)v2 )
            {
              updated = BadgeWindowController::UpdateBadgeState(*(BadgeWindowController **)a1, 0);
              if ( updated < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  831LL,
                  (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                  (const char *)(unsigned int)updated);
              }
              if ( EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled(v5) )
              {
                wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::get(
                  v6,
                  (void (__cdecl *)())_lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
                EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(v7, 0, 1u);
              }
              v2 = *(BadgeWindowController **)a1;
              *(_DWORD *)(*(_QWORD *)a1 + 60LL) = 0;
            }
          }
        }
      }
    }
  }
  return (char)v2;
}
