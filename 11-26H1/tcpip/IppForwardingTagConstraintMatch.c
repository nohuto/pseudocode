/*
 * XREFs of IppForwardingTagConstraintMatch @ 0x1400F08B0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppForwardingTagConstraintMatch(int a1, int a2, char a3)
{
  unsigned int v3; // eax

  if ( a1 == -1 )
  {
    LOBYTE(v3) = 1;
  }
  else if ( a3 )
  {
    LOBYTE(v3) = (a1 & a2) != 0;
  }
  else
  {
    v3 = a2 & 0xFFFFFFFE;
    if ( (a1 & 0xFFFFFFFE) != 0 || v3 )
      LOBYTE(v3) = (a1 & 0xFFFFFFFE) == v3;
    else
      return !(((unsigned __int8)a2 ^ (unsigned __int8)a1) & 1);
  }
  return v3;
}
