/*
 * XREFs of ?GetResults@?$produce@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEA_N@Z @ 0x180494DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180290D60 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1802ABFA3 (ReleaseSRWLockExclusive_0.c)
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x1802ABFBB (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ?rethrow_if_failed@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@IEBAXW4AsyncStatus@Foundation@Windows@3@@Z @ 0x1804983E0 (-rethrow_if_failed@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundat.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>>::GetResults(
        __int64 a1,
        _BYTE *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  int v6; // edx
  unsigned __int64 v7; // rax
  char v8; // bl
  __int64 v10; // rdx
  unsigned int v11; // [rsp+20h] [rbp-58h] BYREF
  __int128 v12; // [rsp+28h] [rbp-50h]
  _BYTE pExceptionObject[64]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+8h] BYREF

  v4 = a1 + 56;
  if ( !a1 )
    v4 = 72LL;
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)v4);
  v5 = a1 + 80;
  if ( !a1 )
    v5 = 96LL;
  v6 = *(_DWORD *)v5;
  if ( *(_DWORD *)v5 != 1 )
  {
    try
    {
      winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::rethrow_if_failed();
      v11 = 0;
      v12 = 0LL;
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_method_call, &v11);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    }
    catch ( ... )
    {
      *(_DWORD *)(v10 + 128) = *winrt::to_hresult(&v14);
      return v14;
    }
  }
  v7 = a1 + 88;
  if ( !a1 )
    v7 = (unsigned int)(v6 + 103);
  v8 = *(_BYTE *)v7;
  ReleaseSRWLockExclusive_0((PSRWLOCK)v4);
  *a2 = v8;
  return 0LL;
}
