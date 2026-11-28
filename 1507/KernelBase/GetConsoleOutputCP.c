/*
 * XREFs of GetConsoleOutputCP @ 0x1800174A0
 * Callers:
 *     ResetThreadUIPreferredLanguage @ 0x1800173A0 (ResetThreadUIPreferredLanguage.c)
 *     SetThreadPreferredUILanguages @ 0x18005DDB0 (SetThreadPreferredUILanguages.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

UINT __stdcall GetConsoleOutputCP()
{
  HANDLE ConsoleHandle; // rcx
  int v1; // eax
  _DWORD v3[2]; // [rsp+50h] [rbp-B0h] BYREF
  UINT v4; // [rsp+58h] [rbp-A8h] BYREF
  char v5; // [rsp+5Ch] [rbp-A4h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  __int64 InputBuffer; // [rsp+80h] [rbp-80h] BYREF
  int v8; // [rsp+88h] [rbp-78h]
  int v9; // [rsp+8Ch] [rbp-74h]
  int v10; // [rsp+90h] [rbp-70h]
  _DWORD *v11; // [rsp+98h] [rbp-68h]
  int v12; // [rsp+A0h] [rbp-60h]
  UINT *v13; // [rsp+A8h] [rbp-58h]

  v5 = 1;
  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v1 = -1073741816;
  }
  else
  {
    InputBuffer = 0LL;
    v11 = v3;
    v13 = &v4;
    v3[1] = 8;
    v12 = 8;
    v8 = 1;
    v9 = 1;
    v3[0] = 0x1000000;
    v10 = 16;
    v1 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
    if ( v1 >= 0 )
      return v4;
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
  return 0;
}
