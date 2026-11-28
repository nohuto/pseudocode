/*
 * XREFs of GetLocalPortField @ 0x1C0038A80
 * Callers:
 *     FindPermittedPorts @ 0x1C0035B64 (FindPermittedPorts.c)
 *     BuildEnumConditions @ 0x1C0035F10 (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C013E014 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C013E4B4 (IndicateVetoAudit.c)
 *     GetFilterPortRange @ 0x1C014CD5C (GetFilterPortRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalPortField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 > 44 )
  {
    if ( a1 <= 69 )
      return 4LL;
    if ( (unsigned int)(a1 - 70) < 2 )
      return 2LL;
    else
      return 3LL;
  }
  else
  {
    if ( a1 == 44 )
      return 4LL;
    if ( a1 <= 24 )
    {
      if ( a1 == 24 )
        return 4LL;
      if ( a1 > 15 )
      {
        if ( a1 == 16 || a1 == 18 )
          return 4LL;
        return 3LL;
      }
      else
      {
        result = 4LL;
        if ( a1 < 12 )
          return 0xFFFFFFFFLL;
      }
    }
    else
    {
      if ( a1 == 26 )
        return 4LL;
      if ( a1 != 28 && a1 != 30 )
      {
        if ( a1 != 32 && a1 != 34 )
          return 4LL;
        return 0xFFFFFFFFLL;
      }
      return 5LL;
    }
  }
  return result;
}
