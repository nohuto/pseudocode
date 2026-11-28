/*
 * XREFs of TcpStartSecurityModule @ 0x140169210
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppInitialize @ 0x140139298 (TcpMppInitialize.c)
 *     TcpSecuritySetAllParameters @ 0x1401691C4 (TcpSecuritySetAllParameters.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 TcpStartSecurityModule()
{
  int AllParameters; // ebx
  char v1; // di
  __int64 v3; // [rsp+60h] [rbp-28h] BYREF
  int v4; // [rsp+68h] [rbp-20h]

  v3 = 0LL;
  LOBYTE(v4) = 0;
  SecurityRod = 0LL;
  xmmword_140236570 = 0LL;
  xmmword_140236580 = 0LL;
  AllParameters = TcpMppInitialize();
  if ( AllParameters >= 0 )
  {
    v1 = 0;
    v3 = -1LL;
    v4 = -1;
    AllParameters = NsiGetAllParameters(0LL, qword_140236188, 17LL, 0LL, 0, &v3, 12, 0LL, 0, 0LL, 0);
    if ( AllParameters < 0 )
    {
      LOBYTE(v3) = 0;
      AllParameters = 0;
      v1 = 1;
      HIDWORD(v3) = 2;
      v4 = 1;
    }
    TcpSecuritySetAllParameters((__int64)&v3, v1);
    TcpStartedModules |= 0x10000000uLL;
  }
  return (unsigned int)AllParameters;
}
