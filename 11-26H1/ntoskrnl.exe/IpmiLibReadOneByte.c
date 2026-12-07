/*
 * XREFs of IpmiLibReadOneByte
 * Callers:
 *     IpmiLibpKcsHandleError
 *     IpmiLibpKcsReceiveResponseFromBmc
 *     IpmiLibpKcsSendRequestToBMC
 *     IpmiLibpKcsSpinRegister
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall IpmiLibReadOneByte(__int64 a1, unsigned __int8 a2)
{
  if ( unk_140EFEC78 )
  {
    return __inbyte(a2 * BYTE8(WheaIpmiContext) + xmmword_140EFECC0);
  }
  else
  {
    return *(_BYTE *)(a2 * (unsigned int)BYTE8(WheaIpmiContext) + (_QWORD)xmmword_140EFECC0);
  }
}
