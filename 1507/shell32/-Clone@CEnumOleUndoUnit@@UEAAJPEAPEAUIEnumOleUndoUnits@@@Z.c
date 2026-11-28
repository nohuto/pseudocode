/*
 * XREFs of ?Clone@CEnumOleUndoUnit@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z @ 0x18028A7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV?$CDPA@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@H@Z @ 0x18028A41C (--0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV-$CDPA@UIOleUndoUnit@@V-$CTContainer_Po_ea_18028A41C.c)
 */

__int64 __fastcall CEnumOleUndoUnit::Clone(CEnumOleUndoUnit *this, struct IEnumOleUndoUnits **a2)
{
  LPVOID v4; // rcx
  struct IEnumOleUndoUnits *v5; // rax

  v4 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  v5 = 0LL;
  if ( v4 )
    v5 = (struct IEnumOleUndoUnits *)CEnumOleUndoUnit::CEnumOleUndoUnit(
                                       (__int64)v4,
                                       *((_QWORD *)this + 3),
                                       *((_QWORD *)this + 4),
                                       *((_DWORD *)this + 4));
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
