/*
 * XREFs of ?Invoke@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180302B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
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
