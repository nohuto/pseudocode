/*
 * XREFs of IppGetEffectiveEcnField @ 0x1400E1090
 * Callers:
 *     IppFillIpHeaderForFastSend @ 0x1401464F8 (IppFillIpHeaderForFastSend.c)
 * Callees:
 *     <none>
 */

char __fastcall IppGetEffectiveEcnField(char a1, char a2, char a3)
{
  char result; // al

  if ( !a1 )
    return 0;
  if ( a1 == 3 || a2 )
    return a2;
  result = a1;
  if ( a3 )
    return 0;
  return result;
}
