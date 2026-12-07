/*
 * XREFs of ?_IsDesiredCommand@CCommandStoreShimOverCommandFolder@@AEAA_NPEAUIExplorerCommand@@@Z
 * Callers:
 *     ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@PEAPEAUIExplorerCommand@@@Z
 * Callees:
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
