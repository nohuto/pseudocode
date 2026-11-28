/*
 * XREFs of ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18028B9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18028A4E0 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x18028AA64 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z @ 0x18028AD64 (-DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z.c)
 *     ?_AddRedoStackToParent@CUndoManager@@AEAAJXZ @ 0x18028BEAC (-_AddRedoStackToParent@CUndoManager@@AEAAJXZ.c)
 *     ?_AddUndoStackToParent@CUndoManager@@AEAAJXZ @ 0x18028BF58 (-_AddUndoStackToParent@CUndoManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUndoManager::RedoTo(struct IOleUndoManager *this, struct IOleUndoUnit *a2)
{
  struct IOleUndoManagerVtbl *lpVtbl; // rsi
  int v4; // ebx
  int v6; // eax
  int v7; // esi
  int v8; // eax
  struct IOleUndoUnit *v9; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = this[21].lpVtbl;
  v4 = -2147024882;
  if ( lpVtbl )
  {
    if ( a2 )
      return 2147500033LL;
    v9 = 0LL;
    v4 = (*((__int64 (__fastcall **)(struct IOleUndoManagerVtbl *, struct IOleUndoUnit **))lpVtbl->QueryInterface + 18))(
           lpVtbl,
           &v9);
    if ( v4 >= 0 )
    {
      v4 = CCommonParentUndoUnit::Add((CCommonParentUndoUnit *)&this[11], v9);
      if ( v4 >= 0 )
      {
        LODWORD(this[22].lpVtbl) = 2;
        v6 = CCommonParentUndoUnit::DoAll((CCommonParentUndoUnit *)&this[11], this, 0LL);
        LODWORD(this[22].lpVtbl) = 0;
        v7 = v6;
        if ( v6 < 0 )
        {
          LODWORD(this[22].lpVtbl) = 1;
          v8 = CCommonParentUndoUnit::DoAll((CCommonParentUndoUnit *)&this[2], this, 0LL);
          LODWORD(this[22].lpVtbl) = 0;
          if ( v8 >= 0 )
          {
            CUndoManager::_AddRedoStackToParent((CUndoManager *)this);
            if ( v7 == -2147467260 )
              v7 = -2147467259;
            v4 = v7;
          }
          else
          {
            CCommonParentUndoUnit::DiscardFrom((CCommonParentUndoUnit *)&this[2], 0LL);
            CCommonParentUndoUnit::DiscardFrom((CCommonParentUndoUnit *)&this[11], 0LL);
            v4 = -2147467260;
          }
        }
        else
        {
          CUndoManager::_AddUndoStackToParent((CUndoManager *)this);
          v4 = 0;
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  return (unsigned int)v4;
}
