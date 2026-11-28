/*
 * XREFs of GetLocalInterfaceField @ 0x140042C10
 * Callers:
 *     BuildEnumConditions @ 0x140041D60 (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1400422F4 (IndicateAleSuccessAudit.c)
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalInterfaceField(__int16 a1)
{
  if ( a1 != 36 )
  {
    switch ( a1 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 11:
      case 32:
      case 34:
        return 3LL;
      case 12:
      case 13:
      case 14:
      case 15:
      case 16:
      case 17:
      case 18:
      case 19:
      case 24:
      case 26:
      case 62:
      case 63:
        return 6LL;
      case 20:
      case 22:
      case 66:
      case 67:
      case 68:
      case 69:
      case 74:
      case 75:
      case 76:
      case 77:
      case 85:
      case 86:
        return 0xFFFFFFFFLL;
      case 28:
      case 30:
      case 38:
        return 7LL;
      case 40:
      case 42:
        return 5LL;
      case 44:
      case 46:
        return 10LL;
      case 48:
      case 50:
      case 52:
      case 54:
        return 11LL;
      case 64:
      case 65:
        return 8LL;
      case 70:
      case 71:
        return 4LL;
      default:
        __fastfail(0x25u);
    }
  }
  return 7LL;
}
