/*
 * XREFs of ?bOwnedBy@ENTRYOBJ@@QEBAHK@Z
 * Callers:
 *     ?vCleanupDCs@@YAXK@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ENTRYOBJ::bOwnedBy(ENTRYOBJ *this, int a2)
{
  return *((_BYTE *)this + 14) && ((*((_DWORD *)this + 2) ^ a2 & 0xFFFFFFFD) & 0xFFFFFFFE) == 0;
}
