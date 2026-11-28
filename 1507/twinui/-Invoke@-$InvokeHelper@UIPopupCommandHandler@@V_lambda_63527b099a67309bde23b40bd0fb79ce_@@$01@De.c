/*
 * XREFs of ?Invoke@?$InvokeHelper@UIPopupCommandHandler@@V_lambda_63527b099a67309bde23b40bd0fb79ce_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x180288280
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1801CE6C4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_63527b099a67309bde23b40bd0fb79ce_::operator() @ 0x180288070 (_lambda_63527b099a67309bde23b40bd0fb79ce_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_63527b099a67309bde23b40bd0fb79ce_,2>::Invoke(
        __int64 a1,
        __int64 a2,
        Windows::Internal::ComTaskPool::CRemoteTask *a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_63527b099a67309bde23b40bd0fb79ce_::operator()(a1, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
