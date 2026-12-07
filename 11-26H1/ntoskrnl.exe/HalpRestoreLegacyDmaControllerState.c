/*
 * XREFs of HalpRestoreLegacyDmaControllerState
 * Callers:
 *     HalpAcpiPostSleep
 * Callees:
 *     HalpIoDelay
 */

void HalpRestoreLegacyDmaControllerState()
{
  unsigned __int8 i; // bl
  unsigned __int8 v1; // al
  __int64 v2; // rdx
  unsigned __int8 v3; // al
  unsigned __int16 v4; // dx

  __outbyte(0xFu, 0xFu);
  __outbyte(0xDEu, 0xEu);
  HalpIoDelay();
  __outbyte(8u, 0);
  __outbyte(0xD0u, 0);
  HalpIoDelay();
  for ( i = 0; i < 8u; ++i )
  {
    if ( *((_BYTE *)&PcDmaChannelState + 24 * i + 20) )
    {
      v1 = *((_BYTE *)&PcDmaChannelState + 24 * i + 17);
      v2 = *((_QWORD *)&PcDmaChannelState + 3 * i);
      if ( i >= 4u )
      {
        __outbyte(v2 + 22, v1);
        v3 = *((_BYTE *)&PcDmaChannelState + 24 * i + 19);
        v4 = *((_QWORD *)&PcDmaChannelState + 3 * i) + 20;
      }
      else
      {
        __outbyte(v2 + 11, v1);
        v3 = *((_BYTE *)&PcDmaChannelState + 24 * i + 19);
        v4 = *((_QWORD *)&PcDmaChannelState + 3 * i) + 10;
      }
      __outbyte(v4, v3);
      HalpIoDelay();
    }
  }
}
