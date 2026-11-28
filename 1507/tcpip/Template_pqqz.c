/*
 * XREFs of Template_pqqz @ 0x1C0131504
 * Callers:
 *     TcpTryToEnterBHMode @ 0x1C0070E14 (TcpTryToEnterBHMode.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C009D184 (TcpExitBHModeDuetoTimeout.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00B39B8 (TcpExitBHModeDuetoAckRcved.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C01312E8 (TcpExitBHModeDuetoNextHopChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqz(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  __int64 v3; // rax
  int v4; // ecx
  const wchar_t *v5; // rax
  _QWORD UserData[7]; // [rsp+30h] [rbp-50h] BYREF
  int v8; // [rsp+68h] [rbp-18h]
  int v9; // [rsp+6Ch] [rbp-14h]
  __int64 v10; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v12; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  __int64 v14; // [rsp+B8h] [rbp+38h] BYREF
  va_list va2; // [rsp+B8h] [rbp+38h]
  const wchar_t *v16; // [rsp+C0h] [rbp+40h]
  va_list va3; // [rsp+C8h] [rbp+48h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v14 = va_arg(va3, _QWORD);
  v16 = va_arg(va3, const wchar_t *);
  va_copy((va_list)UserData, va);
  va_copy((va_list)&UserData[2], va1);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[4], va2);
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  if ( v16 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v16[v3] );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v8 = v4;
  v9 = 0;
  v5 = L"NULL";
  if ( v16 )
    v5 = v16;
  UserData[6] = v5;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
