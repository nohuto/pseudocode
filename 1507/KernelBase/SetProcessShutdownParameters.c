/*
 * XREFs of SetProcessShutdownParameters @ 0x18006CE40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall SetProcessShutdownParameters(DWORD dwLevel, DWORD dwFlags)
{
  _BYTE ApiMessage[52]; // [rsp+20h] [rbp-1C8h] BYREF
  NTSTATUS v4; // [rsp+54h] [rbp-194h]
  DWORD v5; // [rsp+60h] [rbp-188h]
  DWORD v6; // [rsp+64h] [rbp-184h]

  v6 = dwFlags;
  v5 = dwLevel;
  CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1000C, 8u);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
