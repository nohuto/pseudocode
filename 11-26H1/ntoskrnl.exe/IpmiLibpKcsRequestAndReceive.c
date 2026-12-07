/*
 * XREFs of IpmiLibpKcsRequestAndReceive
 * Callers:
 *     IpmiLibRequestReceive
 * Callees:
 *     __security_check_cookie
 *     IpmiLibKcsIpmiMessageUnpack
 *     IpmiLibpGetTimeout
 *     IpmiLibpKcsBmcTransact
 *     IpmiLibpKcsIpmiMessagePack
 *     memset_0
 */

__int64 __fastcall IpmiLibpKcsRequestAndReceive(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v5; // rcx
  LONGLONG Timeout; // rbx
  __int64 result; // rax
  __int64 v8; // rcx
  unsigned __int16 v9[296]; // [rsp+20h] [rbp-268h] BYREF

  memset_0(v9, 0, 0x24AuLL);
  Timeout = IpmiLibpGetTimeout(v5, dword_140EFECA0);
  result = IpmiLibpKcsIpmiMessagePack(v9, a2);
  if ( (int)result >= 0 )
  {
    result = IpmiLibpKcsBmcTransact(v8, v9, Timeout);
    if ( (int)result >= 0 && (_DWORD)result != 258 )
    {
      return IpmiLibKcsIpmiMessageUnpack(a3, (__int64)v9);
    }
  }
  return result;
}
