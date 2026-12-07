/*
 * XREFs of InbvEnableDisplayString
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall InbvEnableDisplayString(char a1)
{
  char result; // al

  result = byte_140E66170;
  byte_140E66170 = a1;
  return result;
}
