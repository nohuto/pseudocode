/*
 * XREFs of _CWindowList::_CWindowList_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericSet@PEAVCWindowData@@@@QEAA@XZ
 */

__int64 *__fastcall CWindowList::_CWindowList_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return CGenericSet<CWindowData *>::~CGenericSet<CWindowData *>((PRTL_GENERIC_TABLE)(*(_QWORD *)(a2 + 64) + 344LL));
}
