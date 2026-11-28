/*
 * XREFs of ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1805245F0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x180524954 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumLibrariesCommand::Next(
        struct _DPA **this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  int v8; // edi
  unsigned int v9; // ebp
  struct _DPA *v10; // rcx
  int v11; // eax
  PVOID Ptr; // rax
  HRESULT v13; // eax
  unsigned int v14; // eax
  __int64 v15; // r14

  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, 8LL * a2);
  v8 = CEnumLibrariesCommand::_EnsureCommandDPA((CEnumLibrariesCommand *)this);
  if ( v8 >= 0 )
  {
    v9 = 0;
    do
    {
      if ( a2 == v9 )
        break;
      v10 = this[2];
      v11 = v10 ? *(_DWORD *)v10 : 0;
      if ( *((_DWORD *)this + 2) >= v11 )
        break;
      Ptr = DPA_GetPtr(v10, *((int *)this + 2));
      v13 = QISearch(
              Ptr,
              &`CLibraryBaseRibbonCommand::QueryInterface'::`2'::qit,
              &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
              (void **)&a3[v9]);
      ++*((_DWORD *)this + 2);
      v8 = v13;
      v14 = v9 + 1;
      if ( v8 < 0 )
        v14 = v9;
      v9 = v14;
    }
    while ( v8 >= 0 );
    if ( !v9 )
    {
      v8 = 1;
      goto LABEL_16;
    }
    if ( v8 >= 0 )
    {
LABEL_16:
      if ( a4 )
        *a4 = v9;
      return (unsigned int)v8;
    }
    v15 = 0LL;
    do
    {
      ((void (__fastcall *)(struct IExplorerCommand *))a3[v15]->lpVtbl->Release)(a3[v15]);
      a3[v15] = 0LL;
      v15 = (unsigned int)(v15 + 1);
    }
    while ( (unsigned int)v15 < v9 );
    if ( a4 )
      *a4 = 0;
  }
  return (unsigned int)v8;
}
