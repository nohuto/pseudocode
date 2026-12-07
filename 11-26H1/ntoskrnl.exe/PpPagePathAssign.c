/*
 * XREFs of PpPagePathAssign
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     PiPagePathSetState
 */

__int64 __fastcall PpPagePathAssign(struct _FILE_OBJECT *a1)
{
  return PiPagePathSetState(a1, 1);
}
