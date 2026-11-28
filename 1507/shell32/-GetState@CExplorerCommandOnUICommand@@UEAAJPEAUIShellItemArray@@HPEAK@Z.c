/*
 * XREFs of ?GetState@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803472A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExplorerCommandOnUICommand::GetState(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, _QWORD, unsigned int *))(**((_QWORD **)this + 4)
                                                                                             + 56LL))(
           *((_QWORD *)this + 4),
           a2,
           a3,
           a4);
}
