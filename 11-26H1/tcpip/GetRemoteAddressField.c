/*
 * XREFs of GetRemoteAddressField @ 0x140042C90
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1400422F4 (IndicateAleSuccessAudit.c)
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x140171B78 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRemoteAddressField(__int16 a1)
{
  if ( a1 != 48 )
  {
    switch ( a1 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 8:
      case 9:
      case 10:
      case 11:
      case 32:
      case 34:
      case 70:
      case 71:
      case 74:
      case 75:
      case 76:
      case 77:
        return 1LL;
      case 4:
      case 6:
      case 12:
      case 13:
      case 14:
      case 15:
      case 20:
      case 22:
      case 24:
      case 26:
        return 2LL;
      case 16:
      case 18:
      case 28:
      case 30:
        return 3LL;
      case 36:
      case 38:
      case 40:
      case 42:
      case 62:
      case 63:
      case 68:
      case 69:
        return 0xFFFFFFFFLL;
      case 44:
      case 46:
      case 50:
      case 52:
      case 54:
      case 64:
      case 65:
      case 66:
      case 67:
      case 85:
      case 86:
        return 6LL;
      case 83:
      case 84:
        return 8LL;
      default:
        __fastfail(0x25u);
    }
  }
  return 6LL;
}
