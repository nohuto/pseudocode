/*
 * XREFs of ?DestroyProtectedOutputsOwnedByProcess@COPM@@QEAAXPEAX@Z
 * Callers:
 *     GdiProcessCallout
 * Callees:
 *     ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 */

void __fastcall COPM::DestroyProtectedOutputsOwnedByProcess(void **this, __int64 a2)
{
  OPM::CMutex::Lock(this + 7);
  OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyHandlesOwnedByProcess((__int64)(this + 3), a2, this + 6);
  OPM::CMutex::Unlock((_KMUTANT **)this + 7);
}
