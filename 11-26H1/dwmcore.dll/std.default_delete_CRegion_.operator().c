/*
 * XREFs of ??R?$default_delete@VCRegion@@@std@@QEBAXPEAVCRegion@@@Z
 * Callers:
 *     ??1?$CTargetDirtyBase@$07@@QEAA@XZ
 *     ??1CPrimitiveGroupDrawListGenerator@@EEAA@XZ
 *     ?EnableTightDirtyRegion@?$CTargetDirtyBase@$07@@QEAAX_N@Z
 *     ?GetContentRegion@CPrimitiveGroupDrawListGenerator@@QEAAPEBVCRegion@@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall std::default_delete<CRegion>::operator()(__int64 a1, FastRegion::CRegion **a2)
{
  if ( a2 )
  {
    FastRegion::CRegion::FreeMemory(a2);
    operator delete(a2);
  }
}
