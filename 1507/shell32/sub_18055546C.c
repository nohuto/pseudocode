/*
 * XREFs of sub_18055546C @ 0x18055546C
 * Callers:
 *     TextToBlob2 @ 0x180555930 (TextToBlob2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055546C(unsigned __int16 a1, unsigned __int16 a2)
{
  int v2; // ecx
  int v3; // eax

  if ( (unsigned __int16)(a1 - 48) > 9u )
    v2 = ((_BYTE)a1 - 7) & 0xF;
  else
    v2 = a1 - 48;
  if ( (unsigned __int16)(a2 - 48) > 9u )
    v3 = ((_BYTE)a2 - 7) & 0xF;
  else
    v3 = a2 - 48;
  return (16 * v2) | (unsigned int)v3;
}
