/*
 * XREFs of ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@PEAUIShellView@@PEAPEAUIExplorerCommand@@@Z @ 0x18016D1FC
 * Callers:
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x18016D00C (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18016D33C (-_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplo.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetExplorerCommandFromFolderViewCB(
        CCommandStoreShimOverCommandFolder *this,
        struct IShellFolder *a2,
        IUnknown *a3,
        struct IExplorerCommand **a4)
{
  HRESULT v6; // ebx
  struct IEnumUICommand *v7; // rcx
  struct IEnumUICommand *v8; // rcx
  struct IEnumUICommand *v10[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h]
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  ppvOut = 0LL;
  v6 = IUnknown_QueryService(a3, &IID_IShellFolderViewCB, &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262, &ppvOut);
  if ( v6 >= 0 )
  {
    *(_OWORD *)v10 = 0LL;
    v11 = 0LL;
    v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, struct IEnumUICommand **))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           84LL,
           0LL,
           v10);
    if ( v6 >= 0 )
    {
      v6 = -2147467259;
      if ( v10[1] )
      {
        v6 = CCommandStoreShimOverCommandFolder::_SearchEnumUICommand(this, v10[1], a4);
        v7 = v10[1];
        v10[1] = 0LL;
        if ( v7 )
          (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      v8 = v10[0];
      if ( v10[0] )
      {
        if ( v6 < 0 )
        {
          v6 = CCommandStoreShimOverCommandFolder::_SearchEnumUICommand(this, v10[0], a4);
          v8 = v10[0];
        }
        v10[0] = 0LL;
        if ( v8 )
          (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return (unsigned int)v6;
}
