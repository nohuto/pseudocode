/*
 * XREFs of _lambda_c577ba1f9eb318f18bab3b4a06832320_::_lambda_c577ba1f9eb318f18bab3b4a06832320_ @ 0x1801FDC20
 * Callers:
 *     ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180201E88 (-NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 * Callees:
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801FDD80 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAA_ea_1801FDD80.c)
 */

_QWORD *__fastcall lambda_c577ba1f9eb318f18bab3b4a06832320_::_lambda_c577ba1f9eb318f18bab3b4a06832320_(
        _QWORD *a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v5; // rcx
  _OWORD *v6; // rax
  __int128 v7; // xmm1

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>();
  v5 = 8LL;
  *a1 = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  v6 = a1 + 42;
  do
  {
    *v6 = *a3;
    v6[1] = a3[1];
    v6[2] = a3[2];
    v6[3] = a3[3];
    v6[4] = a3[4];
    v6[5] = a3[5];
    v6[6] = a3[6];
    v6 += 8;
    v7 = a3[7];
    a3 += 8;
    *(v6 - 1) = v7;
    --v5;
  }
  while ( v5 );
  return a1;
}
