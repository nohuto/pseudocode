/*
 * XREFs of GetConsoleMode @ 0x180054B30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall GetConsoleMode(HANDLE hConsoleHandle, LPDWORD lpMode)
{
  HANDLE ConsoleHandle; // rcx
  int v5; // eax
  BOOL result; // eax
  _DWORD v7[2]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v8; // [rsp+58h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  HANDLE InputBuffer; // [rsp+80h] [rbp-80h] BYREF
  int v11; // [rsp+88h] [rbp-78h]
  int v12; // [rsp+8Ch] [rbp-74h]
  int v13; // [rsp+90h] [rbp-70h]
  _DWORD *v14; // [rsp+98h] [rbp-68h]
  int v15; // [rsp+A0h] [rbp-60h]
  DWORD *v16; // [rsp+A8h] [rbp-58h]

  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v5 = -1073741816;
  }
  else
  {
    v14 = v7;
    InputBuffer = hConsoleHandle;
    v16 = &v8;
    v7[1] = 4;
    v15 = 4;
    v7[0] = 16777217;
    v13 = 12;
    v11 = 1;
    v12 = 1;
    v5 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
    if ( v5 >= 0 )
    {
      result = 1;
      *lpMode = v8;
      return result;
    }
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
  return 0;
}
