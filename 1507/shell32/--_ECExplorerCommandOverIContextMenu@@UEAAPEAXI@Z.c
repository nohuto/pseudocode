/*
 * XREFs of ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1802DB710
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18023712C (--1CExplorerCommandBase@@MEAA@XZ.c)
 */

CExplorerCommandOverIContextMenu *__fastcall CExplorerCommandOverIContextMenu::`vector deleting destructor'(
        CExplorerCommandOverIContextMenu *this,
        char a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 16);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 16LL))(*((_QWORD *)this + 16));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 14);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 13);
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
