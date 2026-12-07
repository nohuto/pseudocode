/*
 * XREFs of ??1SURFREFDC@@QEAA@XZ
 * Callers:
 *     GreDrawStream
 * Callees:
 *     ?vUnlock@SURFREFDC@@QEAAXXZ
 */

void __fastcall SURFREFDC::~SURFREFDC(SURFACE **this)
{
  SURFREFDC::vUnlock(this);
  PopThreadGuardedObject((__int64)this);
}
