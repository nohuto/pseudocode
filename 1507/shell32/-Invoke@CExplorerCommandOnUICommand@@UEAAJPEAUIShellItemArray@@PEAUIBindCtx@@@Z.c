/*
 * XREFs of ?Invoke@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180347670
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExplorerCommandOnUICommand::Invoke(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, struct IBindCtx *))(**((_QWORD **)this + 4) + 64LL))(
           *((_QWORD *)this + 4),
           a2,
           a3);
}
