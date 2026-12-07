/*
 * XREFs of x86BiosWriteIoSpace
 * Callers:
 *     XmOutOp
 *     XmOutsOp
 * Callees:
 *     x86BiosWriteCmosPort
 *     x86BiosWritePciAddressPort
 *     x86BiosWritePciDataPort
 */

char __fastcall x86BiosWriteIoSpace(int a1, unsigned __int16 a2, __int16 a3)
{
  unsigned __int16 v3; // dx
  char result; // al

  _mm_lfence();
  if ( !XmPciBiosPresent )
  {
    goto LABEL_2;
  }
  if ( (unsigned __int16)(a2 - 3320) <= 3u )
  {
    return x86BiosWritePciAddressPort(a1, a2 - 3320, a3);
  }
  if ( XmPCIConfigAddress < 0 && a2 >= 0xCFCu )
  {
    if ( a2 <= 0xCFFu )
    {
      return x86BiosWritePciDataPort(a1, a2 - 3324, a3);
    }
  }
  else
  {
LABEL_2:
    if ( (unsigned __int16)(a2 - 112) <= 1u )
    {
      return x86BiosWriteCmosPort(a1, a2, a3);
    }
  }
  v3 = x86BiosIoSpace + a2;
  if ( a1 )
  {
    result = a3;
    if ( a1 == 3 )
    {
      __outdword(v3, a3);
    }
    else
    {
      __outword(v3, a3);
    }
  }
  else
  {
    result = a3;
    __outbyte(v3, a3);
  }
  return result;
}
