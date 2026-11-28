/*
 * XREFs of ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800A8DA4
 * Callers:
 *     _lambda_ae4d238c3adcc67a84246ec39c33758d_::_helper_func_cdecl_ @ 0x1800A8D60 (_lambda_ae4d238c3adcc67a84246ec39c33758d_--_helper_func_cdecl_.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801BF988 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ResetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ResetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x43B,
      (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
      v2);
    JUMPOUT(0x18018D2D2LL);
  }
}
