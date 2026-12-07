/*
 * XREFs of ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@PEAPEAUIExplorerCommand@@@Z
 * Callers:
 *     ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplorerCommand@@@Z
 * Callees:
 *     ?_IsDesiredCommand@CCommandStoreShimOverCommandFolder@@AEAA_NPEAUIExplorerCommand@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandStoreShimOverCommandFolder::_SearchEnumExplorerCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IEnumExplorerCommand *a2,
        struct IExplorerCommand **a3)
{
  struct IExplorerCommand *v6; // rcx
  struct IExplorerCommand *v7; // rcx
  unsigned int v8; // ebx
  struct IExplorerCommand *v10; // rax
  struct IExplorerCommand *v11; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  while ( !((unsigned int (__fastcall *)(struct IEnumExplorerCommand *, __int64, struct IExplorerCommand **))a2->lpVtbl->Next)(
             a2,
             1LL,
             &v11) )
  {
    if ( CCommandStoreShimOverCommandFolder::_IsDesiredCommand(this, v11) )
    {
      v10 = v11;
      v6 = 0LL;
      v11 = 0LL;
      *a3 = v10;
    }
    else
    {
      v6 = v11;
    }
    if ( v6 )
    {
      ((void (__fastcall *)(struct IExplorerCommand *))v6->lpVtbl->Release)(v6);
    }
    v7 = 0LL;
    v11 = 0LL;
    if ( *a3 )
    {
      goto LABEL_8;
    }
  }
  v7 = v11;
LABEL_8:
  v8 = *a3 == 0LL ? 0x80004001 : 0;
  if ( v7 )
  {
    ((void (__fastcall *)(struct IExplorerCommand *))v7->lpVtbl->Release)(v7);
  }
  return v8;
}
