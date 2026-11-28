/*
 * XREFs of ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x18016D00C
 * Callers:
 *     ?GetState@CCommandStoreShimOverCommandFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18016CF50 (-GetState@CCommandStoreShimOverCommandFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Execute@CCommandStoreShimOverCommandFolder@@UEAAJXZ @ 0x180411E70 (-Execute@CCommandStoreShimOverCommandFolder@@UEAAJXZ.c)
 * Callees:
 *     ?_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z @ 0x18016D0D8 (-_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@.c)
 *     ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@PEAUIShellView@@PEAPEAUIExplorerCommand@@@Z @ 0x18016D1FC (-_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@.c)
 *     ?_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z @ 0x18016D524 (-_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@P.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IExplorerCommand **a2)
{
  struct IShellFolder *v4; // rdx
  int ExplorerCommandFromFolderViewCB; // ebx
  struct IShellView *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IShellFolder *v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  if ( (int)CCommandStoreShimOverCommandFolder::_GetSpecifiedCommandFolderAndView(this, &v8, &v7) >= 0
    || (ExplorerCommandFromFolderViewCB = CCommandStoreShimOverCommandFolder::_GetDefaultCommandFolderAndView(
                                            this,
                                            &v8,
                                            &v7),
        ExplorerCommandFromFolderViewCB >= 0) )
  {
    ExplorerCommandFromFolderViewCB = CCommandStoreShimOverCommandFolder::_GetExplorerCommandFromFolderViewCB(
                                        this,
                                        v4,
                                        v7,
                                        a2);
  }
  if ( v7 )
    ((void (__fastcall *)(struct IShellView *))v7->lpVtbl->Release)(v7);
  if ( v8 )
    ((void (__fastcall *)(struct IShellFolder *))v8->lpVtbl->Release)(v8);
  return (unsigned int)ExplorerCommandFromFolderViewCB;
}
