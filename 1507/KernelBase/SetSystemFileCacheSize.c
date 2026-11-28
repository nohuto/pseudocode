/*
 * XREFs of SetSystemFileCacheSize @ 0x1800BBFB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall SetSystemFileCacheSize(SIZE_T MinimumFileCacheSize, SIZE_T MaximumFileCacheSize, DWORD Flags)
{
  NTSTATUS v4; // ecx
  int v5; // ecx
  NTSTATUS v6; // eax
  _BYTE SystemInformation[24]; // [rsp+20h] [rbp-58h] BYREF
  SIZE_T v9; // [rsp+38h] [rbp-40h]
  SIZE_T v10; // [rsp+40h] [rbp-38h]
  int v11; // [rsp+5Ch] [rbp-1Ch]

  if ( (Flags & 0xFFFFFFF0) != 0 )
  {
    v4 = -1073741811;
  }
  else
  {
    v5 = 0;
    if ( (Flags & 4) != 0 )
      v5 = 4;
    v11 = v5;
    if ( (Flags & 8) != 0 )
    {
      v5 |= 8u;
      v11 = v5;
    }
    if ( (Flags & 1) != 0 )
    {
      v5 |= 1u;
      v11 = v5;
    }
    if ( (Flags & 2) != 0 )
      v11 = v5 | 2;
    v10 = MaximumFileCacheSize;
    v9 = MinimumFileCacheSize;
    v6 = NtSetSystemInformation(SystemFileCacheInformationEx, SystemInformation, 0x40u);
    if ( v6 >= 0 )
      return 1;
    v4 = v6;
  }
  BaseSetLastNTError(v4);
  return 0;
}
