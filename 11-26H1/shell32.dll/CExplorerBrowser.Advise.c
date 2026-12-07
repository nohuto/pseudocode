/*
 * XREFs of ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     DPA_SetPtr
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
      {
        break;
      }
      if ( !DPA_GetPtr(v7, i) )
      {
        if ( !DPA_SetPtr(*((HDPA *)this + 54), i, a2) )
        {
          break;
        }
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
