/*
 * XREFs of ?CreateItemCollection@CDefView@@UEAAJPEAPEAUIItemCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::CreateItemCollection(CDefView *this, struct IItemCollection **a2)
{
  int InitialCollection; // ebx
  struct IItemCollection *v5; // rcx

  *((_DWORD *)this + 140) = 1;
  *a2 = 0LL;
  InitialCollection = CDefView::_CreateInitialCollection((unsigned __int64)this - 432, 1);
  if ( InitialCollection >= 0 )
  {
    v5 = (struct IItemCollection *)*((_QWORD *)this + 110);
    *a2 = v5;
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return (unsigned int)InitialCollection;
}
