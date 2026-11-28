/*
 * XREFs of _lambda_b9d4215d23792d716d2764c7b254f443_::operator() @ 0x180250CA4
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_b9d4215d23792d716d2764c7b254f443_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAJXZ @ 0x1802542E0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_b9d4215d23792d716d2764c7b254f443_@@$0A@@wistd@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$$$V@ViewCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18024F704 (--$-0$$$V@ViewCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180250358 (--1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x18025313C (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 */

__int64 __fastcall lambda_b9d4215d23792d716d2764c7b254f443_::operator()(_QWORD **a1, char a2)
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
    wil::ActivityBase<0,0,5>::Stop(v6);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      1214LL,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v3);
  }
  TileDataLayerItemWrappersTelemetry::ViewCommit::~ViewCommit((TileDataLayerItemWrappersTelemetry::ViewCommit *)v6);
  return v4;
}
