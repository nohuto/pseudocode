/*
 * XREFs of _anonymous_namespace_::RunSynchronousInSTA__lambda_349089282b285e9dbfe8dc08554b934b___
 * Callers:
 *     _anonymous_namespace_::ManageTaskbarPin
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_349089282b285e9dbfe8dc08554b934b_::operator()
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8c287b809ce5396b9a73edd883347989___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::RunSynchronousInSTA__lambda_349089282b285e9dbfe8dc08554b934b___(__int64 a1)
{
  HRESULT ApartmentType; // eax
  wil::details::in1diag3 *v3; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  std::exception_ptr *v9; // rax
  int v10[4]; // [rsp+20h] [rbp-60h] BYREF
  __int128 *v11; // [rsp+30h] [rbp-50h] BYREF
  __int128 v12; // [rsp+38h] [rbp-48h]
  __int128 v13; // [rsp+48h] [rbp-38h]
  __int64 v14; // [rsp+58h] [rbp-28h]
  APTTYPE pAptType; // [rsp+60h] [rbp-20h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+64h] [rbp-1Ch] BYREF
  __int128 v17; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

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
    v17 = 0LL;
    __ExceptionPtrCreate(&v17);
    v11 = &v17;
    v12 = *(_OWORD *)a1;
    v13 = *(_OWORD *)(a1 + 16);
    v14 = *(_QWORD *)(a1 + 32);
    CurrentThreadId = GetCurrentThreadId();
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_8c287b809ce5396b9a73edd883347989___(
           v6,
           v5,
           CurrentThreadId,
           &v11);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        154LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v7,
        v10[0]);
    }
    if ( !(unsigned __int8)__ExceptionPtrToBool((__int64)&v17) )
    {
      return __ExceptionPtrDestroy((__int64)&v17);
    }
    v9 = std::exception_ptr::exception_ptr((std::exception_ptr *)v10, (const struct std::exception_ptr *)&v17);
    std::rethrow_exception(v9);
LABEL_9:
    wil::details::in1diag3::Throw_Hr(
      v3,
      134LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)ApartmentType,
      v10[0]);
  }
  return lambda_349089282b285e9dbfe8dc08554b934b_::operator()(a1);
}
