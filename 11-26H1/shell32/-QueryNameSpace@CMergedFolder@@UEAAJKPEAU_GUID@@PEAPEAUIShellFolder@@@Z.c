/*
 * XREFs of ?QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z @ 0x18005F210
 * Callers:
 *     <none>
 * Callees:
 *     ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x180060348 (-_NamespaceCount@CMergedFolder@@IEBAHXZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::QueryNameSpace(
        CMergedFolder *this,
        int a2,
        struct _GUID *a3,
        struct IShellFolder **a4)
{
  int v6; // eax
  int v7; // edx
  __int64 v8; // r8
  struct _DPA *v9; // rcx
  char *Ptr; // rax
  unsigned int v11; // ebx
  struct IShellFolder *v12; // rcx

  if ( a4 )
    *a4 = 0LL;
  if ( a2 >= 0
    && (v6 = CMergedFolder::_NamespaceCount((CMergedFolder *)((char *)this - 16)), v7 < v6)
    && (v9 = *(struct _DPA **)(v8 + 80)) != 0LL
    && (Ptr = (char *)DPA_GetPtr(v9, v7)) != 0LL )
  {
    v11 = 0;
    if ( a3 )
      *a3 = *(struct _GUID *)(Ptr + 8);
    if ( a4 )
    {
      v12 = *(struct IShellFolder **)Ptr;
      *a4 = *(struct IShellFolder **)Ptr;
      if ( v12 )
        ((void (__fastcall *)(struct IShellFolder *))v12->lpVtbl->AddRef)(v12);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v11;
}
