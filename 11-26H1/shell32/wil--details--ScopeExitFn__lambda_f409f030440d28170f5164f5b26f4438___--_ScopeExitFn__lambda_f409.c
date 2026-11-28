/*
 * XREFs of wil::details::ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___::_ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___ @ 0x180236204
 * Callers:
 *     _DesktopData::ReadWorkspaces_::_1_::dtor$1 @ 0x1805CF612 (_DesktopData--ReadWorkspaces_--_1_--dtor$1.c)
 *     _DesktopData::LinkTo_::_1_::dtor$1 @ 0x1805D9BB4 (_DesktopData--LinkTo_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ @ 0x1801424F0 (--1-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___::_ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>((void **)(*(_QWORD *)a1 + 64LL));
  }
}
