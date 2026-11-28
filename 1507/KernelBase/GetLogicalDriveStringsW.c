/*
 * XREFs of GetLogicalDriveStringsW @ 0x180060A60
 * Callers:
 *     GetInstalledMUILanguages @ 0x180070370 (GetInstalledMUILanguages.c)
 * Callees:
 *     GetLogicalDrives @ 0x180060B50 (GetLogicalDrives.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

DWORD __stdcall GetLogicalDriveStringsW(DWORD nBufferLength, LPWSTR lpBuffer)
{
  unsigned __int16 v3; // bp
  unsigned int v4; // ebx
  int v5; // esi
  DWORD LogicalDrives; // r15d
  signed int i; // edi
  unsigned __int8 v8; // cf
  _UNICODE_STRING v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v3 = 2 * nBufferLength;
  v11 = 0x5C003A0041LL;
  v4 = 0;
  v5 = 0;
  RtlInitUnicodeString(&v10, (PCWSTR)&v11);
  LogicalDrives = GetLogicalDrives();
  for ( i = 0; i < 26; ++i )
  {
    v8 = _bittest((const int *)&LogicalDrives, i);
    *v10.Buffer = (char)i + 65;
    if ( v8 )
    {
      v4 += v10.MaximumLength;
      if ( (unsigned __int64)v4 + 2 > v3 )
      {
        v5 = 1;
      }
      else
      {
        memcpy_0(lpBuffer, v10.Buffer, v10.MaximumLength);
        lpBuffer = (LPWSTR)((char *)lpBuffer + v10.MaximumLength);
        *lpBuffer = 0;
      }
    }
  }
  if ( v5 )
    v4 += 2;
  return v4 >> 1;
}
