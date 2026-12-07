/*
 * XREFs of ??1XEPATHOBJ@@QEAA@XZ
 * Callers:
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 *     NtGdiFillPath
 *     NtGdiFlattenPath
 *     NtGdiGetPath
 *     NtGdiStrokePath
 *     NtGdiWidenPath
 * Callees:
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 */

void __fastcall XEPATHOBJ::~XEPATHOBJ(XEPATHOBJ *this)
{
  EPATHOBJ::vUnlock((__int64)this);
  CAutoTGO::vUnguard((XEPATHOBJ *)((char *)this + 80));
}
