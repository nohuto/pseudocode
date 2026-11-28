/*
 * XREFs of ?Invoke@CUICommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18022EC30
 * Callers:
 *     ?Invoke@CUICommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180166BC0 (-Invoke@CUICommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUICommand::Invoke(CUICommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, _QWORD, struct IShellItemArray *, struct IBindCtx *); // rbx

  v3 = *((_QWORD *)this + 2);
  if ( !v3 )
    v3 = *((_QWORD *)this - 1);
  v4 = *((_QWORD *)this - 3);
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItemArray *, struct IBindCtx *))(v4 + 64);
  if ( v5 )
    return v5(v3, *((_QWORD *)this - 1), a2, a3);
  if ( !v3 )
    v3 = *((_QWORD *)this - 1);
  return (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *, struct IBindCtx *))(v4 + 48))(v3, a2, a3);
}
