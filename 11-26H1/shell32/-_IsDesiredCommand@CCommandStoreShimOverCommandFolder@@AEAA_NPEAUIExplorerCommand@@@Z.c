/*
 * XREFs of ?_IsDesiredCommand@CCommandStoreShimOverCommandFolder@@AEAA_NPEAUIExplorerCommand@@@Z @ 0x18016D4B4
 * Callers:
 *     ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18016D3D8 (-_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@P.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CCommandStoreShimOverCommandFolder::_IsDesiredCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IExplorerCommand *a2)
{
  struct IExplorerCommandVtbl *lpVtbl; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  lpVtbl = a2->lpVtbl;
  v5 = 0LL;
  return ((int (__fastcall *)(struct IExplorerCommand *, __int128 *))lpVtbl->GetCanonicalName)(a2, &v5) >= 0
      && _(&v5, (_QWORD *)this + 11);
}
