/*
 * XREFs of _lambda_7f0685ca092cedaf84cb47ebc7b981c7_::operator() @ 0x180010A28
 * Callers:
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@Z @ 0x180010838 (--$ActivateExperienceWithPropertySetCore@V_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@@YAJPEBGPE.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_7f0685ca092cedaf84cb47ebc7b981c7_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbp
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  int v11[2]; // [rsp+20h] [rbp-C8h]
  _BYTE v12[24]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v13; // [rsp+68h] [rbp-80h]
  _BYTE v14[24]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v15; // [rsp+88h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v5 = *(_QWORD *)(a1 + 8);
  if ( !v5 )
    v5 = a3;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v14, a1 + 16);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v12, a1);
  *(_QWORD *)v11 = *(_QWORD *)(a1 + 24);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)a2 + 32LL))(
         a2,
         *(_QWORD *)(v7 + 24),
         v5,
         *(_QWORD *)(v6 + 24));
  v9 = v8;
  v13 = 0LL;
  v15 = 0LL;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x122,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v8,
      v11[0]);
  return v9;
}
