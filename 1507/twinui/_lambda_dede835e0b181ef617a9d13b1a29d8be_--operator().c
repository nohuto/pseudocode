/*
 * XREFs of _lambda_dede835e0b181ef617a9d13b1a29d8be_::operator() @ 0x180250ADC
 * Callers:
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@Z @ 0x1802507FC (--$ActivateExperienceWithPropertySetCore@V_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@@YAJPEBGPE.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_dede835e0b181ef617a9d13b1a29d8be_::operator()(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char *v8; // rbp
  HSTRING_HEADER *v9; // rbx
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  char v14; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-A0h]
  HSTRING_HEADER v16; // [rsp+50h] [rbp-98h] BYREF
  __int64 v17; // [rsp+68h] [rbp-80h]
  HSTRING_HEADER v18; // [rsp+70h] [rbp-78h] BYREF
  __int64 v19; // [rsp+88h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v15 = -2LL;
  v8 = &v14;
  if ( *(_QWORD *)(a1 + 24) )
    v8 = *(char **)(a1 + 24);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)(a1 + 8));
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)a1);
  v11 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, _QWORD, int, char *))(*(_QWORD *)a2 + 40LL))(
          a2,
          v10[1].Reserved.Reserved1,
          a3,
          v9[1].Reserved.Reserved1,
          *(_QWORD *)(a1 + 16),
          a4,
          v8);
  v12 = v11;
  v17 = 0LL;
  v19 = 0LL;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xFB,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v11);
  return v12;
}
