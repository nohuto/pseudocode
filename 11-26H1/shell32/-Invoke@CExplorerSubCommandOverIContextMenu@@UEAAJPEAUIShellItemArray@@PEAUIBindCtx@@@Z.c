/*
 * XREFs of ?Invoke@CExplorerSubCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180412420
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerSubCommandOverIContextMenu::Invoke(
        CExplorerSubCommandOverIContextMenu *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v7[12]; // [rsp+24h] [rbp-84h] BYREF
  __int64 v8; // [rsp+30h] [rbp-78h]
  int v9; // [rsp+48h] [rbp-60h]

  v6 = 104;
  memset_0(v7, 0, 0x64uLL);
  v4 = *((_QWORD *)this + 74);
  v8 = *((unsigned __int16 *)this + 292);
  v9 = 1;
  return (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 32LL))(v4, &v6);
}
