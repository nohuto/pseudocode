/*
 * XREFs of SHELL32_CanDisplayWin8CopyDialog
 * Callers:
 *     <none>
 * Callees:
 *     ?CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YAJPEA_N@Z
 */

_BOOL8 __fastcall SHELL32_CanDisplayWin8CopyDialog(__int64 a1, bool *a2)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  return (int)CopyTileAnimationUtils::CanDisplayWin8CopyDialog((CopyTileAnimationUtils *)&v3, a2) >= 0 && v3;
}
