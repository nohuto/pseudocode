/*
 * XREFs of _lambda_2c25b7b9a89fbc49c9e3f36f5a02f98b_::operator()
 * Callers:
 *     winrt::impl::produce_winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcherCallback__lambda_2c25b7b9a89fbc49c9e3f36f5a02f98b____winrt::Windows::Internal::Shell::SnapComponent::IImmersiveShellThreadDispatcherCallback_::Run
 * Callees:
 *     ??$capture@UISnapComponent2@WindowSnapping@Shell@Internal@Windows@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIServiceProvider@@AEBU7@@winrt@@YA?AU?$com_ptr@UISnapComponent2@WindowSnapping@Shell@Internal@Windows@@@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIServiceProvider@@1@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall lambda_2c25b7b9a89fbc49c9e3f36f5a02f98b_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v3; // rsi
  unsigned int v4; // ebp
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int128 v9; // xmm1
  _BYTE v10[24]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF

  v12 = a1[3];
  winrt::capture<Windows::Internal::Shell::WindowSnapping::ISnapComponent2,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider *,_GUID const &>(
    &v11,
    (__int64 (__fastcall *)(__int64, GUID *, void *, __int64 *))IUnknown_QueryService,
    &v12);
  v3 = 0LL;
  v4 = 0;
  v5 = *a1;
  result = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v7 = v11;
  if ( result )
  {
    v8 = 0LL;
    do
    {
      v9 = *(_OWORD *)(v5 + 24 * v8);
      *(_OWORD *)v10 = v9;
      *(_QWORD *)&v10[16] = *(_QWORD *)(v5 + 24 * v8 + 16);
      if ( !v4 )
      {
        v3 = v9;
      }
      *(_OWORD *)v10 = *(_OWORD *)&v10[8];
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)v7 + 56LL))(
        v7,
        v9,
        v3,
        v10,
        v4++ != 0 ? 8 : 4);
      v5 = *a1;
      v8 = v4;
      result = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
    }
    while ( v4 < result );
  }
  if ( v7 )
  {
    return winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v11);
  }
  return result;
}
