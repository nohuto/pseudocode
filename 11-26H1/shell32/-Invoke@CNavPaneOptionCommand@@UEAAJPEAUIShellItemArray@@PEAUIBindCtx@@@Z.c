/*
 * XREFs of ?Invoke@CNavPaneOptionCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180479E70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNavPaneOptionCommand::Invoke(
        CNavPaneOptionCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 (__fastcall *v3)(bool); // rbx
  int v4; // eax

  v3 = (__int64 (__fastcall *)(bool))*((_QWORD *)this + 9);
  v4 = (*((__int64 (__fastcall **)(CNavPaneOptionCommand *, struct IShellItemArray *, struct IBindCtx *))this + 8))(
         this,
         a2,
         a3);
  return v3(v4 == 0);
}
