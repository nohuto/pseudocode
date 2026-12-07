/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached
 * Callees:
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@3@@Z
 *     WaitForSingleObject_0
 *     WINRT_IMPL_CloseHandle
 *     WINRT_IMPL_CreateEventW
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(__int64 *a1)
{
  HANDLE EventW; // rax
  _DWORD *v3; // rbx
  _DWORD *v4; // rax
  void *v5; // rcx
  __int64 v6; // rbx
  _DWORD *v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+28h] [rbp-20h]

  LODWORD(v8) = 0;
  v9 = 0LL;
  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  v3 = (_DWORD *)winrt::check_pointer<void>((__int64)EventW, (winrt *)&v8);
  v8 = v3;
  *(_QWORD *)&v9 = 0LL;
  v4 = operator new(0x20uLL);
  v8 = v4;
  if ( v4 )
  {
    v4[2] = 1;
    v5 = v3;
    v3 = 0LL;
    *((_QWORD *)v4 + 2) = v5;
    v4[6] = 0;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v4 = ___7__delegate_U__AsyncOperationCompletedHandler__N_Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation__N_Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation__N_234_I_Z__impl_winrt__6B_;
    v8 = v4;
    *(_QWORD *)&v9 = v4 + 4;
  }
  else
  {
    v8 = 0LL;
    *(_QWORD *)&v9 = 0LL;
  }
  if ( v3 )
  {
    WINRT_IMPL_CloseHandle(v3);
  }
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::Completed(
    a1,
    (__int64 *)&v8);
  v6 = v9;
  WaitForSingleObject_0(*(HANDLE *)v9, 0xFFFFFFFF);
  LODWORD(v6) = *(_DWORD *)(v6 + 8);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v8);
  return (unsigned int)v6;
}
