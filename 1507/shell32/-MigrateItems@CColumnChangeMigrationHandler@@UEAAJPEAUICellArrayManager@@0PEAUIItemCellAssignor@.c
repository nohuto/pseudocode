/*
 * XREFs of ?MigrateItems@CColumnChangeMigrationHandler@@UEAAJPEAUICellArrayManager@@0PEAUIItemCellAssignor@@@Z @ 0x1805D2D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ToNarrowerLayout@CColumnChangeMigrationHandler@@AEAAJPEAUICellArrayManager@@0PEAUIItemCellAssignor@@@Z @ 0x1805D2DEC (-_ToNarrowerLayout@CColumnChangeMigrationHandler@@AEAAJPEAUICellArrayManager@@0PEAUIItemCellAssi.c)
 *     ?_ToWiderLayout@CColumnChangeMigrationHandler@@AEAAJPEAUICellArrayManager@@0@Z @ 0x1805D2F14 (-_ToWiderLayout@CColumnChangeMigrationHandler@@AEAAJPEAUICellArrayManager@@0@Z.c)
 */

__int64 __fastcall CColumnChangeMigrationHandler::MigrateItems(
        CColumnChangeMigrationHandler *this,
        struct ICellArrayManager *a2,
        struct ICellArrayManager *a3,
        struct IItemCellAssignor *a4)
{
  __int64 v7; // rbx
  CColumnChangeMigrationHandler *v8; // rcx

  v7 = *(_QWORD *)(*(__int64 (__fastcall **)(struct ICellArrayManager *))(*(_QWORD *)a2 + 48LL))(a2);
  if ( (int)v7 > *(_DWORD *)(*(__int64 (__fastcall **)(struct ICellArrayManager *))(*(_QWORD *)a3 + 48LL))(a3) )
    return CColumnChangeMigrationHandler::_ToNarrowerLayout(v8, a2, a3, a4);
  else
    return CColumnChangeMigrationHandler::_ToWiderLayout(v8, a2, a3);
}
