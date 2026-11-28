/*
 * XREFs of CopyOffloadIncapableStatus @ 0x180043F0C
 * Callers:
 *     _PrivCopyOffloadStatus @ 0x1800440A8 (_PrivCopyOffloadStatus.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CopyOffloadIncapableStatus(int a1)
{
  return a1 == -1073741637 || (unsigned int)(a1 + 1073700191) <= 1 || a1 == -1073740701 || a1 == -1073741808;
}
