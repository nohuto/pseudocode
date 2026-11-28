/*
 * XREFs of _lambda_61afc065ce6603b7ee5067bb2630473b_::_helper_func_cdecl_ @ 0x180262B80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801BF988 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall lambda_61afc065ce6603b7ee5067bb2630473b_::_helper_func_cdecl_(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        const char *a4,
        const void *a5,
        ULONG a6)
{
  __int64 v6; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a6 != 8 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 2608LL, (__int64)"internal\\sdk\\inc\\wil\\resource.h", a4);
    __debugbreak();
  }
  v6 = *((_QWORD *)a4 + 14);
  if ( !v6 )
    __fastfail(7u);
  (*(void (__fastcall **)(_QWORD, const void *, PWNF_TYPE_ID))(*(_QWORD *)v6 + 16LL))(*((_QWORD *)a4 + 14), a5, a3);
  return 0LL;
}
