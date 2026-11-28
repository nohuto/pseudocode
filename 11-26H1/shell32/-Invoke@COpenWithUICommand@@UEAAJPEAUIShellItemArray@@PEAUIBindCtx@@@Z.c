/*
 * XREFs of ?Invoke@COpenWithUICommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180302AA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COpenWithUICommand::Invoke(
        COpenWithUICommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, struct IShellItemArray *, struct IBindCtx *))(*((_QWORD *)this + 1) + 32LL))(
           *((_QWORD *)this + 2),
           ((unsigned __int64)this + 40) & -(__int64)(this != (COpenWithUICommand *)16),
           a2,
           a3);
}
