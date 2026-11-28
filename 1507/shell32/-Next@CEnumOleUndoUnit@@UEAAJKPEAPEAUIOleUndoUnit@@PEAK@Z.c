/*
 * XREFs of ?Next@CEnumOleUndoUnit@@UEAAJKPEAPEAUIOleUndoUnit@@PEAK@Z @ 0x18028B560
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumOleUndoUnit::Next(
        CEnumOleUndoUnit *this,
        unsigned int a2,
        struct IOleUndoUnit **a3,
        unsigned int *a4)
{
  unsigned int v4; // esi
  int **v9; // rcx
  int v10; // eax
  int v11; // eax
  unsigned int i; // r15d

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a3 && (a2 <= 1 || a4) )
  {
    v9 = (int **)*((_QWORD *)this + 4);
    if ( *v9 )
      v10 = **v9;
    else
      v10 = 0;
    if ( *((_DWORD *)this + 4) > v10 - 1 )
    {
      if ( *v9 )
        v11 = **v9;
      else
        v11 = 0;
      *((_DWORD *)this + 4) = v11 - 1;
    }
    for ( i = 0; *((int *)this + 4) >= 0 && i < a2; ++i )
    {
      a3[i] = (struct IOleUndoUnit *)g_pfn_DPA_GetPtr(**((HDPA **)this + 4), *((int *)this + 4));
      --*((_DWORD *)this + 4);
      ((void (__fastcall *)(struct IOleUndoUnit *))a3[i]->lpVtbl->AddRef)(a3[i]);
    }
    if ( a4 )
      *a4 = i;
    LOBYTE(v4) = i != a2;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
