/*
 * XREFs of ?TTBChar64ToByte@@YAEG@Z @ 0x1801F4664
 * Callers:
 *     TextToBinary @ 0x1801F46B4 (TextToBinary.c)
 * Callees:
 *     <none>
 */

char __fastcall TTBChar64ToByte(__int16 a1)
{
  char v2; // al

  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return a1 + 4;
  if ( (unsigned __int16)(a1 - 97) <= 0x19u )
    return a1 - 71;
  if ( (unsigned __int16)(a1 - 65) <= 0x19u )
    return a1 - 65;
  if ( a1 == 43 )
    return 62;
  v2 = -1;
  if ( a1 == 47 )
    return 63;
  return v2;
}
