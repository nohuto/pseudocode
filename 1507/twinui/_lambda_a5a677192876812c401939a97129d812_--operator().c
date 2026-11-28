/*
 * XREFs of _lambda_a5a677192876812c401939a97129d812_::operator() @ 0x18007487C
 * Callers:
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_a5a677192876812c401939a97129d812_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_a5a677192876812c401939a97129d812_@@@Z @ 0x1800744B0 (--$ActivateExperienceWithPropertySetCore@V_lambda_a5a677192876812c401939a97129d812_@@@@YAJPEBGPE.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a5a677192876812c401939a97129d812_::operator()(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char *v8; // rbp
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  char v14; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-A0h]
  _BYTE v16[24]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v17; // [rsp+68h] [rbp-80h]
  _BYTE v18[24]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v19; // [rsp+88h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v15 = -2LL;
  v8 = &v14;
  if ( *(_QWORD *)(a1 + 24) )
    v8 = *(char **)(a1 + 24);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v18, a1 + 8);
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v16, a1);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, int, char *))(*(_QWORD *)a2 + 32LL))(
          a2,
          *(_QWORD *)(v10 + 24),
          a3,
          *(_QWORD *)(v9 + 24),
          *(_QWORD *)(a1 + 16),
          a4,
          v8);
  v12 = v11;
  v17 = 0LL;
  v19 = 0LL;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xDD,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v11);
  return v12;
}
