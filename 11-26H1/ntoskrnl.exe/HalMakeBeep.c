/*
 * XREFs of HalMakeBeep
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcquireCmosSpinLock
 *     HalpIoDelay
 *     HalpMiscIsLegacyPcType
 *     HalpReleaseCmosSpinLock
 *     WRITE_PORT_USHORT_PAIR
 */

bool __fastcall HalMakeBeep(unsigned int a1)
{
  bool result; // al
  char v3; // di
  unsigned __int8 v4; // al
  unsigned __int8 v5; // bl
  unsigned __int8 v6; // al
  unsigned __int8 v7; // bl

  result = HalpMiscIsLegacyPcType();
  if ( result )
  {
    v3 = 1;
    HalpAcquireCmosSpinLock(0);
    v4 = __inbyte(0x61u);
    v5 = v4;
    HalpIoDelay();
    __outbyte(0x61u, v5 & 0xFC);
    HalpIoDelay();
    if ( a1 )
    {
      if ( 0x1234CF / a1 <= 0xFFFF )
      {
        __outbyte(0x43u, 0xB6u);
        HalpIoDelay();
        WRITE_PORT_USHORT_PAIR(0x42u, 0x42u, 0x1234CF / a1);
        HalpIoDelay();
        v6 = __inbyte(0x61u);
        v7 = v6;
        HalpIoDelay();
        __outbyte(0x61u, v7 | 3);
        HalpIoDelay();
      }
      else
      {
        v3 = 0;
      }
    }
    HalpReleaseCmosSpinLock();
    return v3;
  }
  return result;
}
