/*
 * XREFs of ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x18028AA64
 * Callers:
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x18028A710 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18028AB60 (-DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18028B9B0 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18028BC70 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?PopPtr@?$CDPA_Base@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QEAAPEAUIOleUndoUnit@@XZ @ 0x18028B800 (-PopPtr@-$CDPA_Base@UIOleUndoUnit@@V-$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QEAAPEAUIOleU.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x18028C0C0 (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 */

__int64 __fastcall CCommonParentUndoUnit::DiscardFrom(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  unsigned int v2; // esi
  struct IOleUndoUnit *v5; // rax
  HDPA *v6; // r14
  int *v7; // rax
  int v8; // ebx
  struct IOleUndoUnit *v9; // rdi

  v2 = 0;
  if ( !*((_DWORD *)this + 16) )
  {
    if ( a2 )
    {
      v6 = (HDPA *)((char *)this + 56);
      v7 = (int *)*((_QWORD *)this + 7);
      if ( v7 )
        v8 = *v7;
      else
        v8 = 0;
      do
        --v8;
      while ( v8 >= 0 && g_pfn_DPA_GetPtr(*v6, v8) != a2 );
      if ( v8 >= 0 )
      {
        do
        {
          v9 = (struct IOleUndoUnit *)CDPA_Base<IOleUndoUnit,CTContainer_PolicyUnOwned<IOleUndoUnit>>::PopPtr(v6);
          ((void (__fastcall *)(struct IOleUndoUnit *))v9->lpVtbl->Release)(v9);
        }
        while ( v9 != a2 );
      }
      else if ( *((struct IOleUndoUnit **)this + 4) == a2 )
      {
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
    else
    {
      *((_DWORD *)this + 16) = 1;
      while ( 1 )
      {
        v5 = CCommonParentUndoUnit::_PopStack(this);
        if ( !v5 )
          break;
        ((void (__fastcall *)(struct IOleUndoUnit *))v5->lpVtbl->Release)(v5);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
      *((_DWORD *)this + 16) = 0;
      return 0;
    }
  }
  return v2;
}
