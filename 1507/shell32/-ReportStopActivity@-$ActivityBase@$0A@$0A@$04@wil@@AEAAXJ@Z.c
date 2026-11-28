/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@$0A@$0A@$04@wil@@AEAAXJ@Z @ 0x1800AE3D0
 * Callers:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AE418 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x1800AE464 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 * Callees:
 *     ?StopActivity@TileCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x1800AEB80 (-StopActivity@TileCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall wil::ActivityBase<0,0,5>::ReportStopActivity(TileDataLayerItemWrappersTelemetry::TileCommit *a1)
{
  void (__fastcall *v1)(TileDataLayerItemWrappersTelemetry::TileCommit *__hidden); // rdi

  v1 = *(void (__fastcall **)(TileDataLayerItemWrappersTelemetry::TileCommit *__hidden))(*(_QWORD *)a1 + 8LL);
  if ( v1 == TileDataLayerItemWrappersTelemetry::TileCommit::StopActivity )
    TileDataLayerItemWrappersTelemetry::TileCommit::StopActivity(a1);
  else
    v1(a1);
}
