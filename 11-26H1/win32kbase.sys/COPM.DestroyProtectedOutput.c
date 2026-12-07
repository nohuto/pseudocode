/*
 * XREFs of ?DestroyProtectedOutput@COPM@@QEAAJPEAX@Z
 * Callers:
 *     ?OPMDestroyProtectedOutput@@YAJPEAX@Z
 * Callees:
 *     ?DestroyHandle@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAJPEAXPEAVCMutex@2@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 */

__int64 __fastcall COPM::DestroyProtectedOutput(void **this, unsigned __int64 a2)
{
  _KMUTANT **v2; // rsi
  void **v3; // rbx

  v2 = (_KMUTANT **)(this + 7);
  v3 = this;
  OPM::CMutex::Lock(this + 7);
  LODWORD(v3) = OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyHandle((__int64)(v3 + 3), a2, v3 + 6);
  OPM::CMutex::Unlock(v2);
  return (unsigned int)v3;
}
