/*
 * XREFs of wil::details::ScopeExitFn__lambda_582f485a30688dd367d63a4fd04ddf4d___::_ScopeExitFn__lambda_582f485a30688dd367d63a4fd04ddf4d___ @ 0x180331F10
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate_::_1_::dtor$1 @ 0x1803C925F (_Windows--Internal--UI--WindowsTip--CWindowsTipPresenter--Activate_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803376C0 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_582f485a30688dd367d63a4fd04ddf4d___::_ScopeExitFn__lambda_582f485a30688dd367d63a4fd04ddf4d___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(*(_QWORD *)a1, 3LL);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x631,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v1);
  }
}
