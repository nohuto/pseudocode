/*
 * XREFs of SpiMax311TxEmpty
 * Callers:
 *     SpiMax311PutByte
 * Callees:
 *     SpiMax311BufferRxData
 *     SpiSend16
 */

bool __fastcall SpiMax311TxEmpty(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 *i; // rbx
  __int16 v4; // ax

  for ( i = a1; ; a1 = i )
  {
    v4 = SpiSend16(a1, 0LL, a3);
    if ( v4 >= 0 )
    {
      break;
    }
    SpiMax311BufferRxData(v4);
  }
  return (v4 & 0x4000) != 0;
}
