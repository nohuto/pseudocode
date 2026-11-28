/*
 * XREFs of ??0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV?$CDPA@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@@Z @ 0x18016B918
 * Callers:
 *     ?EnumDoableWithOwner@CCommonParentUndoUnit@@QEAAJPEAUIUnknown@@PEAPEAUIEnumOleUndoUnits@@@Z @ 0x18016B8B0 (-EnumDoableWithOwner@CCommonParentUndoUnit@@QEAAJPEAUIUnknown@@PEAPEAUIEnumOleUndoUnits@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumOleUndoUnit::CEnumOleUndoUnit(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v4; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &CEnumOleUndoUnit::`vftable';
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 24) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = **(_DWORD ***)(a1 + 32);
  if ( v4 )
    LODWORD(v4) = *v4;
  *(_DWORD *)(a1 + 16) = (_DWORD)v4 - 1;
  return a1;
}
