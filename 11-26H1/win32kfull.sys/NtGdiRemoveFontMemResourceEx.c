/*
 * XREFs of NtGdiRemoveFontMemResourceEx
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepRemoveFontMemResource@@YAHPEAX@Z
 */

_BOOL8 __fastcall NtGdiRemoveFontMemResourceEx(void *a1)
{
  return a1 && GrepRemoveFontMemResource(a1);
}
