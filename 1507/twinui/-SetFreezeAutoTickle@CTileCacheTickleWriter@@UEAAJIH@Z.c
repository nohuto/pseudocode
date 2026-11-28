/*
 * XREFs of ?SetFreezeAutoTickle@CTileCacheTickleWriter@@UEAAJIH@Z @ 0x180323740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickleWriter::SetFreezeAutoTickle(CTileCacheTickleWriter *this, unsigned int a2, char a3)
{
  return CTileCacheTickle::SetFreezeAutoTickle((CTileCacheTickle *)(*((_QWORD *)this + 3) + 176LL), a2, a3);
}
