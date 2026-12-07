/*
 * XREFs of wil::details::ScopeExitFn__lambda_ec52fd28dced6927e5b78247d543d0f8___::_ScopeExitFn__lambda_ec52fd28dced6927e5b78247d543d0f8___
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate_::_1_::dtor$2
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_ec52fd28dced6927e5b78247d543d0f8___::_ScopeExitFn__lambda_ec52fd28dced6927e5b78247d543d0f8___(
        __int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v2 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterUIAElement(*(Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **)a1);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1593LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v2);
    }
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      *(__int64 **)(a1 + 8),
      0);
  }
}
