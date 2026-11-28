/*
 * XREFs of ??_GCConnectionPointEnum@@AEAAPEAXI@Z @ 0x1800642A0
 * Callers:
 *     ?Release@CConnectionPointEnum@@UEAAKXZ @ 0x180064310 (-Release@CConnectionPointEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x180063DE0 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CConnectionPointEnum *__fastcall CConnectionPointEnum::`scalar deleting destructor'(CConnectionPointEnum *this)
{
  CShellFolderView *v2; // rdi
  __int64 (__fastcall *v3)(CShellFolderView *); // rsi

  *(_QWORD *)this = &CConnectionPointEnum::`vftable';
  v2 = *(CShellFolderView **)(*((_QWORD *)this + 2) + 24LL);
  v3 = *(__int64 (__fastcall **)(CShellFolderView *))(*(_QWORD *)v2 + 16LL);
  if ( v3 == CShellFolderView::Release )
    CShellFolderView::Release(v2);
  else
    v3(*(CShellFolderView **)(*((_QWORD *)this + 2) + 24LL));
  CZeroInitNew::operator delete(this);
  return this;
}
