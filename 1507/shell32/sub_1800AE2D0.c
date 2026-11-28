/*
 * XREFs of sub_1800AE2D0 @ 0x1800AE2D0
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_243e5818cdba31bdb76d77cbcbf5d1a4_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAJXZ @ 0x1800AE2C0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_243e5818cdba31bdb76d77cbcbf5d1a4_@@$0A@@wistd@@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x1800AE464 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ??$?0$$$V@TileCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1800AEC9C (--$-0$$$V@TileCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1800AEE0C (--1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall sub_1800AE2D0(__int64 a1)
{
  bool v2; // zf
  __int64 *v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // ebx
  int v7; // eax
  int v9[80]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  TileDataLayerItemWrappersTelemetry::TileCommit::TileCommit((struct wil::details::IFailureCallback *)v9);
  v2 = **(_BYTE **)a1 == 0;
  v3 = **(__int64 ***)(a1 + 8);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v5 = *v3;
  if ( v2 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v5 + 48))(v3, v4);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E3,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v7,
        v9[0]);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v5 + 72))(v3, v4);
  }
  if ( v6 >= 0 )
  {
    wil::ActivityBase<0,0,5>::Stop(v9);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2E3,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v6);
  }
  TileDataLayerItemWrappersTelemetry::TileCommit::~TileCommit((TileDataLayerItemWrappersTelemetry::TileCommit *)v9);
  return (unsigned int)v6;
}
