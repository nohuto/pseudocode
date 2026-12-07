/*
 * XREFs of TcpPortPropertyInitialize
 * Callers:
 *     TcpStartConfigModule
 * Callees:
 *     TcpPortPropertySetAllParameters
 */

__int64 TcpPortPropertyInitialize()
{
  int Table; // edi
  unsigned int i; // ebx
  __int64 v3; // [rsp+20h] [rbp-50h]
  __int64 v4; // [rsp+30h] [rbp-40h]
  __int64 v5; // [rsp+40h] [rbp-30h]
  __int64 v6; // [rsp+50h] [rbp-20h]
  __int64 v7; // [rsp+60h] [rbp-10h]
  unsigned int v8; // [rsp+90h] [rbp+20h] BYREF
  __int64 v9; // [rsp+98h] [rbp+28h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+30h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  v8 = 0;
  KeInitializeSpinLock(&qword_140230660);
  LOBYTE(v7) = 0;
  qword_140230678 = (__int64)&qword_140230670;
  qword_140230670 = (__int64)&qword_140230670;
  dword_140230668 = 0;
  LODWORD(v6) = 0;
  LODWORD(v5) = 0;
  LODWORD(v4) = 4;
  LODWORD(v3) = 4;
  v9 = 0LL;
  v10 = 0LL;
  v8 = 0;
  Table = NsiAllocateAndGetTable(
            0LL,
            qword_140236188,
            25LL,
            (__int64)&v9,
            v3,
            (__int64)&v10,
            v4,
            0LL,
            v5,
            0LL,
            v6,
            (__int64)&v8,
            v7);
  if ( Table >= 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      Table = TcpPortPropertySetAllParameters((_WORD *)(v9 + 4LL * i), (int *)(v10 + 4LL * i), 1);
      if ( Table < 0 )
      {
        break;
      }
    }
  }
  if ( v9 )
  {
    NsiFreeTable(v9, v10, 0LL, 0LL);
  }
  return (unsigned int)Table;
}
