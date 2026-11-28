/*
 * XREFs of Template_pzqq @ 0x1C011C2BC
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSend @ 0x1C001A5D0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS Template_pzqq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  __int64 v4; // rax
  int v5; // edx
  const wchar_t *v6; // rax
  _QWORD UserData[3]; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+48h] [rbp-38h]
  int v10; // [rsp+4Ch] [rbp-34h]
  va_list v11; // [rsp+50h] [rbp-30h]
  __int64 v12; // [rsp+58h] [rbp-28h]
  va_list v13; // [rsp+60h] [rbp-20h]
  __int64 v14; // [rsp+68h] [rbp-18h]
  __int64 v15; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  const wchar_t *v17; // [rsp+B0h] [rbp+30h]
  __int64 v18; // [rsp+B8h] [rbp+38h] BYREF
  va_list va1; // [rsp+B8h] [rbp+38h]
  va_list va2; // [rsp+C0h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  if ( v17 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v17[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v10 = 0;
  v6 = L"NULL";
  v12 = 4LL;
  if ( v17 )
    v6 = v17;
  v14 = 4LL;
  UserData[2] = v6;
  va_copy(v11, va1);
  va_copy(v13, va2);
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
