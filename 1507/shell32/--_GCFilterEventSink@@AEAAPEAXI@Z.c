/*
 * XREFs of ??_GCFilterEventSink@@AEAAPEAXI@Z @ 0x180428E08
 * Callers:
 *     ?Release@CFilterEventSink@@UEAAKXZ @ 0x180429EE0 (-Release@CFilterEventSink@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFilterEventSink *__fastcall CFilterEventSink::`scalar deleting destructor'(CFilterEventSink *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 4);
  *(_QWORD *)this = &CFilterEventSink::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
