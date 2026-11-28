/*
 * XREFs of ??0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV?$CDPA@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@@Z @ 0x18028A3A8
 * Callers:
 *     ?EnumDoableWithOwner@CCommonParentUndoUnit@@QEAAJPEAUIUnknown@@PEAPEAUIEnumOleUndoUnits@@@Z @ 0x18028AE48 (-EnumDoableWithOwner@CCommonParentUndoUnit@@QEAAJPEAUIUnknown@@PEAPEAUIEnumOleUndoUnits@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumOleUndoUnit::CEnumOleUndoUnit(__int64 a1, __int64 a2, __int64 a3)
{
  int *v4; // rcx
  int v5; // eax

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &CEnumOleUndoUnit::`vftable';
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 24) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = **(int ***)(a1 + 32);
  v5 = 0;
  if ( v4 )
    v5 = *v4;
  *(_DWORD *)(a1 + 16) = v5 - 1;
  return a1;
}
