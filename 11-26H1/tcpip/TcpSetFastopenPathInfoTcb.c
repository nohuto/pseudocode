/*
 * XREFs of TcpSetFastopenPathInfoTcb @ 0x140165850
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x140100010 (TcpApplySynOptionsToTcb.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpSetFastopenPathInfoTcb(__int64 a1, const void *a2, unsigned __int8 a3, int a4)
{
  unsigned int v5; // ebx
  __int64 v8; // rax
  _QWORD v10[14]; // [rsp+20h] [rbp-59h] BYREF
  __int128 v11; // [rsp+90h] [rbp+17h] BYREF
  char v12; // [rsp+A0h] [rbp+27h]

  v5 = a3;
  memset(v10, 0, 0x68uLL);
  v12 = 0;
  v11 = 0LL;
  if ( a2 && (_BYTE)v5 )
  {
    LOBYTE(v11) = v5;
    memmove((char *)&v11 + 1, a2, v5);
  }
  v10[0] = *(_QWORD *)(a1 + 32);
  v10[11] = &v11;
  v8 = *(_QWORD *)(a1 + 24);
  LOBYTE(v10[12]) = 17;
  HIDWORD(v10[12]) = a4;
  LODWORD(v10[2]) = 64;
  return (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 88LL))(v10);
}
