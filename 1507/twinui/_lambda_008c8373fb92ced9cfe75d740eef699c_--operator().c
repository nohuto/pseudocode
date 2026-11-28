/*
 * XREFs of _lambda_008c8373fb92ced9cfe75d740eef699c_::operator() @ 0x1804F68B4
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_008c8373fb92ced9cfe75d740eef699c_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAJ$$QEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1804FBC70 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_008c8373fb92ced9cfe75d740eef699c_@@$0A@@std@@V-.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@Z @ 0x1802507FC (--$ActivateExperienceWithPropertySetCore@V_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@@YAJPEBGPE.c)
 */

__int64 __fastcall lambda_008c8373fb92ced9cfe75d740eef699c_::operator()(
        _QWORD *a1,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  const WCHAR *v4; // r10
  __int64 *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (_QWORD *)a1[3];
  v3 = a1[5];
  v4 = *(const WCHAR **)(*a1 + 160LL);
  if ( v2 )
    v2 = (_QWORD *)*v2;
  v5 = (__int64 *)a1[1];
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0LL;
  v13 = 0LL;
  *(_QWORD *)v10 = v6;
  v12 = v3;
  v11 = v2;
  v7 = ActivateExperienceWithPropertySetCore<_lambda_dede835e0b181ef617a9d13b1a29d8be_>(
         v4,
         a2,
         (__int64)v2,
         (__int64)v10);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xFB,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v7);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x27D,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v8);
  }
  return v8;
}
