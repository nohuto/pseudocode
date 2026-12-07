/*
 * XREFs of _anonymous_namespace_::RunSynchronousInSTA__lambda_8b9dcd6d6b57317c13e6eabb716f9cf9___
 * Callers:
 *     ??$ApplyTaskbarLayout@$$VP8CPinnedList@@EAAJXZ@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAAJW4ApiType@PinManagerTipTests@@P8CPinnedList@@EAAJXZ@Z
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z
 *     ??R_lambda_8b9dcd6d6b57317c13e6eabb716f9cf9_@@QEBA@XZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bea3c67fcaf8eaab3f5e0474d4b18f3d___
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall anonymous_namespace_::RunSynchronousInSTA__lambda_8b9dcd6d6b57317c13e6eabb716f9cf9___(_QWORD *a1)
{
  HRESULT ApartmentType; // eax
  wil::details::in1diag3 *v3; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  std::exception_ptr *v9; // rax
  __int128 *v10; // [rsp+20h] [rbp-40h] BYREF
  __int128 v11; // [rsp+28h] [rbp-38h]
  APTTYPE pAptType; // [rsp+38h] [rbp-28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+3Ch] [rbp-24h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  v3 = retaddr;
  if ( ApartmentType < 0 )
  {
    goto LABEL_9;
  }
  if ( pAptType && pAptType != APTTYPE_MAINSTA )
  {
    v14 = 0LL;
    __ExceptionPtrCreate(&v14);
    v10 = &v14;
    v11 = *(_OWORD *)a1;
    CurrentThreadId = GetCurrentThreadId();
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_bea3c67fcaf8eaab3f5e0474d4b18f3d___(
           v6,
           v5,
           CurrentThreadId,
           (__int64)&v10);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        154LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v7,
        (int)v10);
    }
    if ( !(unsigned __int8)__ExceptionPtrToBool((__int64)&v14) )
    {
      return (_DWORD *)__ExceptionPtrDestroy((__int64)&v14);
    }
    v9 = std::exception_ptr::exception_ptr((std::exception_ptr *)&v10, (const struct std::exception_ptr *)&v14);
    std::rethrow_exception(v9);
LABEL_9:
    wil::details::in1diag3::Throw_Hr(
      v3,
      134LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)ApartmentType,
      (int)v10);
  }
  return _lambda_8b9dcd6d6b57317c13e6eabb716f9cf9_::operator()(a1);
}
