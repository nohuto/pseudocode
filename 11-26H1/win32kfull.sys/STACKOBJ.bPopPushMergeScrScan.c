/*
 * XREFs of ?bPopPushMergeScrScan@STACKOBJ@@QEAAHXZ
 * Callers:
 *     ?bExtendScanline@?$FLOODBM@$0A@@@QEAAHAEAVSTACKOBJ@@0JPEAE1@Z
 * Callees:
 *     ?bPushMergeScrScan@STACKOBJ@@QEAAHXZ
 */

__int64 __fastcall STACKOBJ::bPopPushMergeScrScan(STACKOBJ *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  *((_DWORD *)this + 1) -= *(_DWORD *)v1;
  *((_QWORD *)this + 1) = *(_QWORD *)(v1 + 8);
  return STACKOBJ::bPushMergeScrScan(this);
}
