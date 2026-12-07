/*
 * XREFs of ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 * Callers:
 *     __anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1_::_1_::catch$26
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::catch$44
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::catch$33
 * Callees:
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::unhandled_exception(
        RTL_SRWLOCK *a1)
{
  _QWORD *v2; // rax
  __int128 v3; // [rsp+20h] [rbp-38h] BYREF
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp-28h]
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-20h]
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp-18h]

  v4 = a1;
  SRWLock = a1 + 9;
  v6 = a1 + 9;
  WINRT_IMPL_AcquireSRWLockExclusive(a1 + 9);
  v2 = std::current_exception(&v3);
  __ExceptionPtrAssign((__int64)&a1[7], (__int64)v2);
  __ExceptionPtrDestroy((__int64)&v3);
  v3 = 0LL;
  __ExceptionPtrCopy((__int64)&v3, (__int64)&a1[7]);
  try
  {
    std::rethrow_exception(&v3);
  }
  catch ( winrt::hresult_canceled )
  {
    LODWORD(v4[12].Ptr) = 2;
  }
  catch ( ... )
  {
    LODWORD(v4[12].Ptr) = 3;
  }
  ReleaseSRWLockExclusive_0(SRWLock);
}
