/*
 * XREFs of sub_1805DDD54 @ 0x1805DDD54
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_b9d4215d23792d716d2764c7b254f443_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAJXZ @ 0x1805E0510 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_b9d4215d23792d716d2764c7b254f443_@@$0A@@wistd@@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$$$V@ViewCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1800AE1D4 (--$-0$$$V@ViewCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1800AE294 (--1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x1800AE464 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805DDD54(_QWORD **a1, char a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _BYTE v6[320]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  TileDataLayerItemWrappersTelemetry::ViewCommit::ViewCommit((TileDataLayerItemWrappersTelemetry::ViewCommit *)v6, a2);
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 80LL))(**a1, a1[1][21]);
  v4 = v3;
  if ( v3 >= 0 )
  {
    wil::ActivityBase<0,0,5>::Stop((__int64)v6);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4BE,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v3);
  }
  TileDataLayerItemWrappersTelemetry::ViewCommit::~ViewCommit((TileDataLayerItemWrappersTelemetry::ViewCommit *)v6);
  return v4;
}
