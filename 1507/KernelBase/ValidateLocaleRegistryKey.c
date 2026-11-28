/*
 * XREFs of ValidateLocaleRegistryKey @ 0x18000E7F8
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     QueryRegValue @ 0x18000E880 (QueryRegValue.c)
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 */

__int64 ValidateLocaleRegistryKey()
{
  unsigned int v0; // ebx
  HANDLE Handle; // [rsp+58h] [rbp+20h] BYREF

  Handle = 0LL;
  v0 = 0;
  if ( (int)OpenRegKeyForUser(&Handle, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control", 0) >= 0 )
  {
    LOBYTE(v0) = (int)QueryRegValue(Handle, 1, 0LL) >= 0;
    if ( Handle )
      NtClose(Handle);
  }
  return v0;
}
