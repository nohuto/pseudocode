/*
 * XREFs of OpenSortingKey @ 0x18000B8B8
 * Callers:
 *     QueryRegSortVersionDll @ 0x18000A740 (QueryRegSortVersionDll.c)
 *     QueryRegDefaultSortingVersion @ 0x18000B7D8 (QueryRegDefaultSortingVersion.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 */

__int64 OpenSortingKey()
{
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( hSortingKey )
    return 1LL;
  if ( (int)OpenRegKeyForUser(&Handle, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control", 1) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hSortingKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
    return 1LL;
  }
  SetLastError_0(0x3F1u);
  return 0LL;
}
