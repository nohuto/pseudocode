/*
 * XREFs of ?GetResults@?$produce@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?rethrow_if_failed@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@IEBAXW4AsyncStatus@Foundation@Windows@3@@Z
 *     _CxxThrowException_0
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>>::GetResults(
        __int64 a1,
        _BYTE *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rax
  int v7; // edx
  unsigned __int64 v8; // rax
  char v9; // bl
  __int64 v11; // rdx
  unsigned int v12; // [rsp+20h] [rbp-58h] BYREF
  __int128 v13; // [rsp+28h] [rbp-50h]
  _BYTE pExceptionObject[64]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+8h] BYREF

  v4 = (a1 - 16) & -(__int64)(a1 != 0);
  v5 = a1 + 56;
  if ( !a1 )
  {
    v5 = 72LL;
  }
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)v5);
  v6 = a1 + 80;
  if ( !a1 )
  {
    v6 = 96LL;
  }
  v7 = *(_DWORD *)v6;
  if ( *(_DWORD *)v6 != 1 )
  {
    try
    {
      winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::rethrow_if_failed(
        v4,
        v7);
      v12 = 0;
      v13 = 0LL;
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_method_call, &v12);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    }
    catch ( ... )
    {
      *(_DWORD *)(v11 + 128) = *winrt::to_hresult(&v15);
      return v15;
    }
  }
  v8 = a1 + 88;
  if ( !a1 )
  {
    v8 = (unsigned int)(v7 + 103);
  }
  v9 = *(_BYTE *)v8;
  ReleaseSRWLockExclusive_0((PSRWLOCK)v5);
  *a2 = v9;
  return 0LL;
}
