/*
 * XREFs of ?GetState@CCommandStoreShimOverCommandFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18016CF50
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x18016D00C (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandStoreShimOverCommandFolder::GetState(
        IUnknown **this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v8; // edi
  int ExplorerCommand; // eax
  IUnknown *v10; // rbx
  IUnknown *punk; // [rsp+70h] [rbp+8h] BYREF

  *a4 = 1;
  if ( *((_DWORD *)this + 24) )
  {
    v8 = 0;
    punk = 0LL;
    ExplorerCommand = CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
                        (CCommandStoreShimOverCommandFolder *)(this - 2),
                        (struct IExplorerCommand **)&punk);
    v10 = punk;
    if ( ExplorerCommand >= 0 )
    {
      IUnknown_SetSite(punk, *(this - 1));
      v8 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))v10->lpVtbl[2].AddRef)(
             v10,
             a2,
             a3,
             a4);
      IUnknown_SetSite(v10, 0LL);
    }
    if ( v10 )
      ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v8;
}
