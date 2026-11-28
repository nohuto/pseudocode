/*
 * XREFs of _lambda_ae4d238c3adcc67a84246ec39c33758d_::_helper_func_cdecl_ @ 0x1800A8D60
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800A8DA4 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??R?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ @ 0x1800B2EF0 (--R-$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ.c)
 */

void __fastcall lambda_ae4d238c3adcc67a84246ec39c33758d_::_helper_func_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        wil::details **a2,
        PTP_WAIT a3)
{
  wil::details::ResetEvent(a2[13], a2);
  wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(a2);
  SetThreadpoolWait(a3, a2[13], 0LL);
}
