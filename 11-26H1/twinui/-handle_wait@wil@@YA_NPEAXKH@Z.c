/*
 * XREFs of ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x180103620
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18001FAA0 (CoCreateCOMTaskServerObject.c)
 *     ?UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z @ 0x1800D3AC0 (-UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x1800EEDE0 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x180332BE0 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     _lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator() @ 0x18033D1AC (_lambda_6aea20c2a354433a4a851e4dcd1f7903_--operator().c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180102C0C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool __fastcall wil::handle_wait(wil *this, void *a2)
{
  DWORD v2; // eax
  const char *v3; // r9
  bool v4; // zf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WaitForSingleObjectEx(this, (DWORD)a2, 0);
  if ( v2 == 258 )
    return 0;
  v4 = v2 == 0;
  if ( v2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xAE9,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v3);
  return v4;
}
