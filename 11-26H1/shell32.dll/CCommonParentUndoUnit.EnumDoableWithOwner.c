/*
 * XREFs of ?EnumDoableWithOwner@CCommonParentUndoUnit@@QEAAJPEAUIUnknown@@PEAPEAUIEnumOleUndoUnits@@@Z
 * Callers:
 *     ?EnumRedoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z
 *     ?EnumUndoable@CUndoManager@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z
 * Callees:
 *     ??0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV?$CDPA@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonParentUndoUnit::EnumDoableWithOwner(
        CCommonParentUndoUnit *this,
        struct IUnknown *a2,
        struct IEnumOleUndoUnits **a3)
{
  struct IEnumOleUndoUnits *v6; // rax

  v6 = (struct IEnumOleUndoUnits *)operator new(0x28uLL);
  if ( v6 )
  {
    v6 = (struct IEnumOleUndoUnits *)CEnumOleUndoUnit::CEnumOleUndoUnit((__int64)v6, (__int64)a2, (__int64)this + 64);
  }
  *a3 = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
