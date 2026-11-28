/*
 * XREFs of ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x1800D4C50
 * Callers:
 *     CCommonParentUndoUnit_CreateInstance @ 0x1800D4BD0 (CCommonParentUndoUnit_CreateInstance.c)
 *     ?Release@CCommonParentUndoUnit@@W7EAAKXZ @ 0x1803593E0 (-Release@CCommonParentUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x1803593F0 (-Release@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBI@EAAKXZ @ 0x180359400 (-Release@CCommonParentUndoUnit@@WBI@EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WCA@EAAKXZ @ 0x180359410 (-Release@CCommonParentUndoUnit@@WCA@EAAKXZ.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x1800D50BC (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::Release(CCommonParentUndoUnit *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v2 && this )
  {
    CCommonParentUndoUnit::~CCommonParentUndoUnit(this);
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
