/*
 * XREFs of x86BiosReadCmosPortByte
 * Callers:
 *     x86BiosReadCmosPort
 * Callees:
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

char __fastcall x86BiosReadCmosPortByte(char a1)
{
  char v1; // dl

  if ( (a1 & 1) == 0 )
  {
    return XmCmosAddress;
  }
  HalpAcquireCmosSpinLock(a1);
  __outbyte(0x70u, XmCmosAddress);
  __inbyte(0x71u);
  HalpReleaseCmosSpinLock();
  return v1;
}
