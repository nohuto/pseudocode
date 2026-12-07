/*
 * XREFs of x86BiosWriteCmosPortByte
 * Callers:
 *     x86BiosWriteCmosPort
 * Callees:
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

__int64 __fastcall x86BiosWriteCmosPortByte(char a1, unsigned __int8 a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 result; // rax

  if ( (a1 & 1) != 0 )
  {
    HalpAcquireCmosSpinLock(a1);
    __outbyte(0x70u, XmCmosAddress);
    __outbyte(0x71u, a2);
    return HalpReleaseCmosSpinLock(v3, 113LL, v4);
  }
  else
  {
    XmCmosAddress = a2;
  }
  return result;
}
