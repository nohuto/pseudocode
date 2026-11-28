/*
 * XREFs of DeleteCurrentUserRegValue @ 0x18009D870
 * Callers:
 *     SetLocaleInfoHelper @ 0x18009EF3C (SetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     OpenRegistryInternationalKey @ 0x180067494 (OpenRegistryInternationalKey.c)
 *     DeleteRegValue @ 0x1800A7DB8 (DeleteRegValue.c)
 */

__int64 DeleteCurrentUserRegValue()
{
  int v1; // ebx
  HANDLE Handle; // [rsp+30h] [rbp+8h] BYREF

  Handle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&Handle, 0x2001Fu) )
    return 0LL;
  v1 = DeleteRegValue(Handle);
  NtClose(Handle);
  if ( v1 < 0 )
  {
    SetLastError_0(0xCu);
    return 0LL;
  }
  return 1LL;
}
