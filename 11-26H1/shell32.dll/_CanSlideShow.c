/*
 * XREFs of ?_CanSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z
 */

__int64 __fastcall _CanSlideShow(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  return _CanPlay(a1, a2, a3, a4, 13);
}
