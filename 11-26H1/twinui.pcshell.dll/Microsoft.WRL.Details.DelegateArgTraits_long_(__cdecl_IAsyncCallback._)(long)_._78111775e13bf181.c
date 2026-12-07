/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_a438b0fa36b7a8b204c2fdad76d51327___1_long_::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z
 *     _lambda_a438b0fa36b7a8b204c2fdad76d51327_::operator()
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_a438b0fa36b7a8b204c2fdad76d51327___1_long_::Invoke(
        __int64 a1)
{
  signed int v1; // eax
  unsigned int v2; // ebx

  v1 = lambda_a438b0fa36b7a8b204c2fdad76d51327_::operator()(a1 + 16);
  v2 = v1;
  if ( v1 < 0 )
  {
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v1);
  }
  return v2;
}
