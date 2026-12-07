/*
 * XREFs of WRITE_PORT_USHORT_PAIR
 * Callers:
 *     HalMakeBeep
 *     HalpECmosReadByte
 *     HalpECmosWriteByte
 *     HalpPicSetLineState
 * Callees:
 *     HalpIoDelay
 */

unsigned __int8 __fastcall WRITE_PORT_USHORT_PAIR(unsigned __int16 a1, unsigned __int16 a2, __int16 a3)
{
  unsigned __int8 v3; // di^1
  unsigned __int8 result; // al

  v3 = HIBYTE(a3);
  __outbyte(a1, a3);
  HalpIoDelay();
  result = v3;
  __outbyte(a2, v3);
  return result;
}
