/*
 * XREFs of ?GetAt@CAutoplayHandlerList@@UEAAJHPEAPEAUIAutoplayHandler@@@Z @ 0x1801E0310
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayHandlerList::GetAt(CAutoplayHandlerList *this, int a2, struct IAutoplayHandler **a3)
{
  struct _DPA *v4; // rcx
  int v5; // eax
  struct IAutoplayHandler *Ptr; // rax

  *a3 = 0LL;
  v4 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v4 )
    v5 = *(_DWORD *)v4;
  else
    v5 = 0;
  if ( a2 >= v5 )
    return 2147943813LL;
  Ptr = (struct IAutoplayHandler *)DPA_GetPtr(v4, a2);
  *a3 = Ptr;
  (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)Ptr + 8LL))(Ptr);
  return 0LL;
}
