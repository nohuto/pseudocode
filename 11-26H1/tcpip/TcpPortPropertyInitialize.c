/*
 * XREFs of TcpPortPropertyInitialize @ 0x140161078
 * Callers:
 *     TcpStartConfigModule @ 0x140161B20 (TcpStartConfigModule.c)
 * Callees:
 *     TcpPortPropertySetAllParameters @ 0x140161284 (TcpPortPropertySetAllParameters.c)
 */

__int64 TcpPortPropertyInitialize()
{
  int Table; // edi
  __int64 v1; // r8
  unsigned int i; // ebx
  char v4; // [rsp+60h] [rbp-10h]
  unsigned int v5; // [rsp+90h] [rbp+20h] BYREF
  __int64 v6; // [rsp+98h] [rbp+28h] BYREF
  __int64 v7; // [rsp+A0h] [rbp+30h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v5 = 0;
  KeInitializeSpinLock(&qword_140230660);
  v4 = 0;
  qword_140230678 = (__int64)&qword_140230670;
  qword_140230670 = (__int64)&qword_140230670;
  dword_140230668 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v5 = 0;
  Table = NsiAllocateAndGetTable(0LL, qword_140236188, 25LL, &v6, 4, &v7, 4, 0LL, 0, 0LL, 0, &v5, v4);
  if ( Table >= 0 )
  {
    for ( i = 0; i < v5; ++i )
    {
      LOBYTE(v1) = 1;
      Table = TcpPortPropertySetAllParameters(v6 + 4LL * i, v7 + 4LL * i, v1);
      if ( Table < 0 )
        break;
    }
  }
  if ( v6 )
    NsiFreeTable(v6, v7, 0LL, 0LL);
  return (unsigned int)Table;
}
