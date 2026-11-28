/*
 * XREFs of InetContinueEnumeratePortPool @ 0x1C018D6C0
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C0118C8C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetBeginEnumeratePort @ 0x1C007D30C (InetBeginEnumeratePort.c)
 *     InetGetPortEnumerationNextPort @ 0x1C007D648 (InetGetPortEnumerationNextPort.c)
 *     InetContinueEnumeratePort @ 0x1C018D60C (InetContinueEnumeratePort.c)
 */

unsigned __int64 __fastcall InetContinueEnumeratePortPool(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  unsigned __int64 result; // rax
  int i; // edx
  unsigned int PortEnumerationNextPort; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // ebx
  int v13; // [rsp+20h] [rbp-28h]

  v4 = *(_DWORD *)(a3 + 32);
  result = (unsigned __int64)InetContinueEnumeratePort(a1, a2, a3, a4, (__int64 *)a3);
  if ( !result )
  {
    for ( i = v4; ; i = v12 )
    {
      PortEnumerationNextPort = InetGetPortEnumerationNextPort(a1, i);
      v12 = PortEnumerationNextPort;
      if ( PortEnumerationNextPort == -1 || PortEnumerationNextPort <= v4 )
        return 0LL;
      result = InetBeginEnumeratePort(
                 a1,
                 __ROR2__(PortEnumerationNextPort, 8),
                 v10,
                 v11,
                 v13,
                 *(_BYTE *)(a3 + 36),
                 (__int64 *)a3);
      if ( result )
        break;
      v4 = v12;
    }
    *(_DWORD *)(a3 + 32) = v12;
  }
  return result;
}
