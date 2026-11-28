/*
 * XREFs of ??_GCCDBurnTaskInfo@@QEAAPEAXI@Z @ 0x180480FCC
 * Callers:
 *     ?Release@CCDBurnTaskInfo@@UEAAKXZ @ 0x1804811C0 (-Release@CCDBurnTaskInfo@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

LPVOID *__fastcall CCDBurnTaskInfo::`scalar deleting destructor'(LPVOID *this)
{
  *this = &CCDBurnTaskInfo::`vftable';
  CoTaskMemFree(this[2]);
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)this[3] + 16LL))(this[3]);
  CZeroInitNew::operator delete(this);
  return this;
}
