/*
 * XREFs of DxgkEngIsGDIOn
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgkEngIsGDIOn(__int64 a1)
{
  return *(unsigned int *)(W32GetUserGdiSessionState(a1) + 28);
}
