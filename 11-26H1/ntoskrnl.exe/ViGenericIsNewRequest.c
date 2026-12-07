/*
 * XREFs of ViGenericIsNewRequest
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ViGenericIsNewRequest(_BYTE *a1, _BYTE *a2)
{
  return !a1 || *a2 != *a1 || a2[1] != a1[1];
}
