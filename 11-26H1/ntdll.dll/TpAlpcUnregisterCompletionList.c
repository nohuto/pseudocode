/*
 * XREFs of TpAlpcUnregisterCompletionList
 * Callers:
 *     <none>
 * Callees:
 *     TppAlpcpValidateAlpc
 *     TppRaiseInvalidParameter
 */

void TpAlpcUnregisterCompletionList(PTP_ALPC Alpc)
{
  if ( !(unsigned int)TppAlpcpValidateAlpc((__int64)Alpc, 0, 1) || (Alpc->Flags & 1) == 0 )
  {
    TppRaiseInvalidParameter();
  }
  Alpc->Flags &= ~2u;
}
