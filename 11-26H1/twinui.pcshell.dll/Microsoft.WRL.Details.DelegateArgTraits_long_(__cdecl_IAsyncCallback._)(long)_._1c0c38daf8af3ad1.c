/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_ed86ba92a0a36c90dc1eb653ea3f75c8___1_long_::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_63662cd9376551e4950848a042514280_::operator()
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_ed86ba92a0a36c90dc1eb653ea3f75c8___1_long_::Invoke(
        CAppViewManager **a1)
{
  _QWORD *v1; // rdi
  unsigned int v2; // ebx
  CAppViewManager **v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 3;
  v4[0] = a1 + 3;
  v4[1] = a1 + 2;
  v4[2] = a1 + 4;
  v2 = lambda_63662cd9376551e4950848a042514280_::operator()(v4);
  if ( (v2 & 0x80000000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 96LL))(*v1, v2);
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  }
  return v2;
}
