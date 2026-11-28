/*
 * XREFs of ?GetConflictItemStateCount@CConflictDialogDataDecorator@@UEAAJPEAK000@Z @ 0x18044F6D0
 * Callers:
 *     ?InitializeAsCurrentMode@CConflictDialogDataDecorator@@UEAAJXZ @ 0x18044FFE0 (-InitializeAsCurrentMode@CConflictDialogDataDecorator@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::GetConflictItemStateCount(
        CConflictDialogDataDecorator *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(**((_QWORD **)this + 5) + 72LL))(
           *((_QWORD *)this + 5),
           *(_QWORD *)(*((_QWORD *)this + 4) + 16LL),
           *(unsigned int *)(*((_QWORD *)this + 4) + 32LL),
           a2,
           a3,
           a4,
           a5);
}
