/*
 * XREFs of ??_GCDisplayNameRemapTransferSource@@QEAAPEAXI@Z @ 0x180263758
 * Callers:
 *     ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ @ 0x1802649A0 (-Release@CDisplayNameRemapTransferSource@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CDisplayNameRemapTransferSource *__fastcall CDisplayNameRemapTransferSource::`scalar deleting destructor'(
        CDisplayNameRemapTransferSource *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CDisplayNameRemapTransferSource::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  CZeroInitNew::operator delete(this);
  return this;
}
