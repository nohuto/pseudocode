/*
 * XREFs of ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z @ 0x180323020
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     DPA_SetPtr @ 0x180104730 (DPA_SetPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::Advise(
        CExplorerBrowser *this,
        struct IExplorerBrowserEvents *a2,
        unsigned int *a3)
{
  int i; // edi
  struct _DPA *v7; // rcx
  int v8; // eax
  ULONG (__stdcall *AddRef)(IExplorerBrowserEvents *); // rax
  unsigned int v10; // ebx
  struct _DPA *v11; // rax

  *a3 = 0;
  if ( *((_QWORD *)this + 54) )
  {
    for ( i = 0; ; ++i )
    {
      v7 = (struct _DPA *)*((_QWORD *)this + 54);
      v8 = v7 ? *(_DWORD *)v7 : 0;
      if ( i >= v8 )
        break;
      if ( !DPA_GetPtr(v7, i) )
      {
        if ( !DPA_SetPtr(*((HDPA *)this + 54), i, a2) )
          break;
        AddRef = a2->lpVtbl->AddRef;
        goto LABEL_11;
      }
    }
  }
  v11 = (struct _DPA *)*((_QWORD *)this + 54);
  if ( (v11 || (v11 = DPA_Create(5), (*((_QWORD *)this + 54) = v11) != 0LL))
    && (i = DPA_InsertPtr(v11, 0x7FFFFFFF, a2), i != -1) )
  {
    AddRef = a2->lpVtbl->AddRef;
LABEL_11:
    v10 = 0;
    ((void (__fastcall *)(struct IExplorerBrowserEvents *))AddRef)(a2);
    *a3 = i + 1;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
