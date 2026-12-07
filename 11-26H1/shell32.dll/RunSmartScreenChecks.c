/*
 * XREFs of RunSmartScreenChecks
 * Callers:
 *     _lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall RunSmartScreenChecks(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v14; // edi
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // [rsp+28h] [rbp-70h]
  unsigned int v19; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl);
  *a7 = 0;
  v19 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a1 + 56))(a1, &v19);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1397LL,
      (__int64)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  v14 = 0;
  if ( v19 )
  {
    while ( 1 )
    {
      v15 = *a1;
      v20 = 0LL;
      v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v15 + 64))(a1, v14, &v20);
      v12 = v16;
      if ( v16 < 0 )
      {
        break;
      }
      LODWORD(v18) = a6;
      v16 = CheckSmartScreenWithAltFile(v20, a2, a3, a4, a5, v18);
      v12 = v16;
      if ( v16 < 0 )
      {
        v17 = 1404LL;
        goto LABEL_11;
      }
      ++*a7;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
      if ( ++v14 >= v19 )
      {
        return 0LL;
      }
    }
    v17 = 1402LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v16);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
    return v12;
  }
  return 0LL;
}
