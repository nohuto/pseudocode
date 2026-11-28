/*
 * XREFs of ?Next@CEnumExplorerCommandOverDPA@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18012AC90
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CEnumExplorerCommandOverDPA::Next(
        CEnumExplorerCommandOverDPA *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  _DWORD *v8; // rdi
  __int64 v9; // rbx
  int v10; // ecx
  struct IExplorerCommand *v11; // rcx

  memset_0(a3, 0, 8LL * a2);
  v8 = (_DWORD *)*((_QWORD *)this + 2);
  if ( v8 )
    LODWORD(v8) = *v8;
  v9 = 0LL;
  while ( 1 )
  {
    v10 = *((_DWORD *)this + 3);
    if ( v10 >= (int)v8 || (unsigned int)v9 >= a2 )
      break;
    *((_DWORD *)this + 3) = v10 + 1;
    v11 = *(struct IExplorerCommand **)(*(_QWORD *)(*((_QWORD *)this + 2) + 8LL) + 8LL * v10);
    a3[v9] = v11;
    v9 = (unsigned int)(v9 + 1);
    ((void (__fastcall *)(struct IExplorerCommand *))v11->lpVtbl->AddRef)(v11);
  }
  if ( a4 )
    *a4 = v9;
  return (_DWORD)v9 != a2;
}
