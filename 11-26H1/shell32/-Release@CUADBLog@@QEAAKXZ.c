/*
 * XREFs of ?Release@CUADBLog@@QEAAKXZ @ 0x18008B7B0
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18001CDDC (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18008B598 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18008B630 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x1805166C0 (--1CGCTask@@MEAA@XZ.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x180516720 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x180516780 (--1CSnapRTask@@MEAA@XZ.c)
 * Callees:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x1805168A0 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CUADBLog::Release(CUADBLog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 300);
  if ( !v1 && this )
    CUADBLog::`scalar deleting destructor'(this, 1u);
  return v1;
}
