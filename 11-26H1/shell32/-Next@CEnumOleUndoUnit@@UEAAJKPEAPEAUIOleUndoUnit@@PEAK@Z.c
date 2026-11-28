/*
 * XREFs of ?Next@CEnumOleUndoUnit@@UEAAJKPEAPEAUIOleUndoUnit@@PEAK@Z @ 0x18015CB40
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumOleUndoUnit::Next(
        CEnumOleUndoUnit *this,
        unsigned int a2,
        struct IOleUndoUnit **a3,
        unsigned int *a4)
{
  int *v8; // rcx
  int v9; // eax
  INT_PTR v10; // rdx
  __int64 i; // rsi
  int v13; // edx

  if ( a4 )
    *a4 = 0;
  if ( !a3 || a2 > 1 && !a4 )
    return 2147942487LL;
  v8 = (int *)**((_QWORD **)this + 4);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  v10 = *((unsigned int *)this + 4);
  if ( (int)v10 > v9 - 1 )
  {
    if ( v8 )
      v13 = *v8;
    else
      v13 = 0;
    v10 = (unsigned int)(v13 - 1);
    *((_DWORD *)this + 4) = v10;
  }
  for ( i = 0LL; (int)v10 >= 0 && (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    a3[i] = (struct IOleUndoUnit *)DPA_GetPtr(**((HDPA **)this + 4), v10);
    --*((_DWORD *)this + 4);
    ((void (__fastcall *)(struct IOleUndoUnit *))a3[i]->lpVtbl->AddRef)(a3[i]);
    v10 = *((unsigned int *)this + 4);
  }
  if ( a4 )
    *a4 = i;
  return (_DWORD)i != a2;
}
