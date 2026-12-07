/*
 * XREFs of GreValidateServerHandle
 * Callers:
 *     <none>
 * Callees:
 *     HmgValidHandle
 */

_BOOL8 __fastcall GreValidateServerHandle(__int64 a1, char a2)
{
  return HmgValidHandle(a1, a2);
}
