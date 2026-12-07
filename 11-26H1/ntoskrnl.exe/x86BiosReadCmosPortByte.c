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
  __int64 v1; // rdx
  unsigned __int8 v2; // al
  __int64 v3; // rcx
  __int64 v4; // r8
  char v5; // dl

  if ( (a1 & 1) == 0 )
  {
    return XmCmosAddress;
  }
  HalpAcquireCmosSpinLock(a1);
  __outbyte(0x70u, XmCmosAddress);
  v1 = 113LL;
  v2 = __inbyte(0x71u);
  LOBYTE(v1) = v2;
  HalpReleaseCmosSpinLock(v3, v1, v4);
  return v5;
}
