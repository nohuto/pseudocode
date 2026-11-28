/*
 * XREFs of ??_GCMergedFldrContextMenu@@AEAAPEAXI@Z @ 0x1802C06A4
 * Callers:
 *     ?Release@CMergedFldrContextMenu@@UEAAKXZ @ 0x1802C3920 (-Release@CMergedFldrContextMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CMergedFldrContextMenu *__fastcall CMergedFldrContextMenu::`scalar deleting destructor'(CMergedFldrContextMenu *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 3);
  *(_QWORD *)this = &CMergedFldrContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CMergedFldrContextMenu::`vftable'{for `IObjectWithSite'};
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
  CZeroInitNew::operator delete(this);
  return this;
}
