/*
 * XREFs of ?GetToolTip@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180347370
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExplorerCommandOnUICommand::GetToolTip(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, unsigned __int16 **))(**((_QWORD **)this + 4)
                                                                                          + 40LL))(
           *((_QWORD *)this + 4),
           a2,
           a3);
}
