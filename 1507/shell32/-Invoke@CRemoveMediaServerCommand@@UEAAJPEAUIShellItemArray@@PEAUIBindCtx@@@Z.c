/*
 * XREFs of ?Invoke@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802397B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRemoveMediaServerCommand::Invoke(
        CRemoveMediaServerCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, struct IBindCtx *))(**((_QWORD **)this + 9) + 64LL))(
           *((_QWORD *)this + 9),
           a2,
           a3);
}
