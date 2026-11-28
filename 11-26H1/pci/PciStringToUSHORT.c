/*
 * XREFs of PciStringToUSHORT @ 0x1400AE298
 * Callers:
 *     PciBuildHackTable @ 0x1400AFA64 (PciBuildHackTable.c)
 * Callees:
 *     <none>
 */

char __fastcall PciStringToUSHORT(__int16 *a1, _WORD *a2)
{
  __int16 v3; // r8
  unsigned int i; // r9d
  __int16 v5; // cx
  __int16 v6; // r8
  unsigned __int16 v7; // ax

  v3 = 0;
  for ( i = 0; i < 4; ++i )
  {
    v5 = *a1;
    v6 = 16 * v3;
    v7 = *a1 - 48;
    if ( v7 > 9u )
    {
      if ( (unsigned __int16)(v5 - 65) > 5u )
      {
        if ( (unsigned __int16)(v5 - 97) > 5u )
        {
          *a2 = 0;
          return 0;
        }
        v7 = v5 - 87;
      }
      else
      {
        v7 = v5 - 55;
      }
    }
    ++a1;
    v3 = v7 | v6;
  }
  *a2 = v3;
  return 1;
}
