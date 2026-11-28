/*
 * XREFs of SetCurrentUserRegValue @ 0x18009EEBC
 * Callers:
 *     SetLocaleInfoHelper @ 0x18009EF3C (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x18009FE5C (SetUserInfo.c)
 * Callees:
 *     SetRegValue @ 0x1800069A8 (SetRegValue.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     OpenRegistryInternationalKey @ 0x180067494 (OpenRegistryInternationalKey.c)
 */

__int64 __fastcall SetCurrentUserRegValue(const WCHAR *a1, void *a2, int a3)
{
  NTSTATUS v7; // ebx
  HANDLE Handle; // [rsp+48h] [rbp+20h] BYREF

  Handle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&Handle, 0x2001Fu) )
    return 0LL;
  v7 = SetRegValue(Handle, a1, a2, 2 * a3);
  NtClose(Handle);
  if ( v7 < 0 )
  {
    SetLastError_0(0xCu);
    return 0LL;
  }
  return 1LL;
}
