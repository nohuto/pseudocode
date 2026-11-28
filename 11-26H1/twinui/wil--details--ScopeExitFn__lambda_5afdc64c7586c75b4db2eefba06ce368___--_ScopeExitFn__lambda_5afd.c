/*
 * XREFs of wil::details::ScopeExitFn__lambda_5afdc64c7586c75b4db2eefba06ce368___::_ScopeExitFn__lambda_5afdc64c7586c75b4db2eefba06ce368___ @ 0x18033CDE4
 * Callers:
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18033D5EC (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate_::_1_::dtor$1 @ 0x1803C9775 (_Windows--Internal--UI--SoftLanding--CSoftLandingPresenter--Activate_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1803418E4 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_5afdc64c7586c75b4db2eefba06ce368___::_ScopeExitFn__lambda_5afdc64c7586c75b4db2eefba06ce368___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(*(_QWORD *)a1, 3LL);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35B,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v1);
  }
}
