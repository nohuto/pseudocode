/*
 * XREFs of wil::details::ScopeExitFn__lambda_a8c7545f3d5a21b8a73b99dccb2b6395___::_ScopeExitFn__lambda_a8c7545f3d5a21b8a73b99dccb2b6395___
 * Callers:
 *     __lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator()_::_1_::dtor$2
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z
 */

void __fastcall wil::details::ScopeExitFn__lambda_a8c7545f3d5a21b8a73b99dccb2b6395___::_ScopeExitFn__lambda_a8c7545f3d5a21b8a73b99dccb2b6395___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(*(_QWORD *)a1, 3u);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        919LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
