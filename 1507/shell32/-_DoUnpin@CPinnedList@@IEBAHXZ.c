/*
 * XREFs of ?_DoUnpin@CPinnedList@@IEBAHXZ @ 0x180463A48
 * Callers:
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180462930 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPinnedList::_DoUnpin(CPinnedList *this)
{
  return *((_DWORD *)this + 18) != 0;
}
