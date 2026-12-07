/*
 * XREFs of IsSessionStateFastPathCompatible
 * Callers:
 *     IppParseSessionState
 *     IppSendDatagramsCommon
 * Callees:
 *     <none>
 */

char __fastcall IsSessionStateFastPathCompatible(__int64 a1, int a2)
{
  if ( !a1 )
  {
    return 1;
  }
  if ( a2 != 1 )
  {
    return a2 == 3 && (*(_BYTE *)(a1 + 45) & 0x20) != 0;
  }
  return (*(_BYTE *)(a1 + 45) & 0x10) != 0;
}
