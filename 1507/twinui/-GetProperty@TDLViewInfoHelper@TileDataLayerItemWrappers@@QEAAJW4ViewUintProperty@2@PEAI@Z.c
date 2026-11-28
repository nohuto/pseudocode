/*
 * XREFs of ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180557838
 * Callers:
 *     _lambda_3c7c308fafcea2a9523867c72e85fe56_::operator() @ 0x1802634A4 (_lambda_3c7c308fafcea2a9523867c72e85fe56_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(__int64 a1, unsigned int a2, void *a3)
{
  return TileDataLayerItemWrappers::TDLViewInfoHelper::_GetSimpleProperty<unsigned int>(
           a1,
           (__int64)(&off_1806ACA58)[2 * a2],
           a3);
}
