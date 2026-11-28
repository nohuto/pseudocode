/*
 * XREFs of OpenCodePageKey @ 0x18002A950
 * Callers:
 *     GetCPFileNameFromRegistry @ 0x18002A870 (GetCPFileNameFromRegistry.c)
 *     Internal_EnumSystemCodePages @ 0x1800A06B0 (Internal_EnumSystemCodePages.c)
 *     GetMacCodePage @ 0x1800A3634 (GetMacCodePage.c)
 *     GetCodePageDLLPathName @ 0x1800A6300 (GetCodePageDLLPathName.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 */

__int64 OpenCodePageKey()
{
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( hCodePageKey )
    return 1LL;
  if ( (int)OpenRegKeyForUser(
              &Handle,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
              (__int64)L"\\Nls\\Codepage",
              0x20019u,
              1) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
    return 1LL;
  }
  SetLastError_0(0x3F1u);
  return 0LL;
}
