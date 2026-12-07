/*
 * XREFs of ?Release@CCommonParentUndoUnit@@UEAAKXZ
 * Callers:
 *     ?Release@CCommonParentUndoUnit@@W7EAAKXZ
 *     ?Release@CCommonParentUndoUnit@@WBA@EAAKXZ
 *     ?Release@CCommonParentUndoUnit@@WBI@EAAKXZ
 *     ?Release@CCommonParentUndoUnit@@WCA@EAAKXZ
 *     CCommonParentUndoUnit_CreateInstance
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
