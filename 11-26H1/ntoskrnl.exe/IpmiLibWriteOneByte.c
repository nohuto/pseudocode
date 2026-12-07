/*
 * XREFs of IpmiLibWriteOneByte
 * Callers:
 *     IpmiLibpHandleReadInterrupt
 *     IpmiLibpKcsHandleError
 *     IpmiLibpKcsReceiveResponseFromBmc
 *     IpmiLibpKcsSendRequestToBMC
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall IpmiLibWriteOneByte(__int64 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  unsigned __int8 result; // al
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( unk_140EFEC78 )
  {
    result = a3;
    __outbyte(a2 * BYTE8(WheaIpmiContext) + xmmword_140EFECC0, a3);
  }
  else
  {
    result = xmmword_140EFECC0;
    *(_BYTE *)(BYTE8(WheaIpmiContext) * (unsigned int)a2 + (_QWORD)xmmword_140EFECC0) = a3;
    _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  }
  return result;
}
