/*
 * XREFs of ??0CPhysicalMonitorHandle@@QEAA@AEAU_LUID@@KPEAJ@Z
 * Callers:
 *     ?CreatePhysicalMonitor@CMonitorAPI@@QEAAJAEAU_LUID@@KPEAPEAX@Z
 * Callees:
 *     <none>
 */

CPhysicalMonitorHandle *__fastcall CPhysicalMonitorHandle::CPhysicalMonitorHandle(
        CPhysicalMonitorHandle *this,
        struct _LUID *a2,
        unsigned int a3,
        int *a4)
{
  CPhysicalMonitorHandle *result; // rax

  OPM::CMonitorPDO::CMonitorPDO(this, a2, a3, a4);
  *(_QWORD *)this = &CPhysicalMonitorHandle::`vftable';
  OPM::CMutex::CMutex((__int64)this + 72, (__int64)a4);
  result = this;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  return result;
}
