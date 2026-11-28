/*
 * XREFs of RegFlushKey @ 0x18006DE50
 * Callers:
 *     <none>
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegFlushKey(HKEY hKey)
{
  __int64 v1; // rcx
  LSTATUS v2; // edi
  unsigned __int64 v3; // rbx
  NTSTATUS v4; // eax
  HANDLE KeyHandle; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  KeyHandle = hKey;
  v8 = 0LL;
  v7 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 0;
  v2 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v8, (PVOID *)&v7);
  if ( !v2 )
  {
    v3 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v1) )
        v2 = BaseRegFlushKey(v3 & 0xFFFFFFFFFFFFFFFEuLL);
    }
    else if ( KeyHandle == (HANDLE)-2147483644LL
           || KeyHandle == (HANDLE)-2147483568LL
           || KeyHandle == (HANDLE)-2147483552LL )
    {
      v2 = 0;
    }
    else
    {
      v4 = NtFlushKey(KeyHandle);
      v2 = RtlNtStatusToDosError(v4);
    }
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v8, v7);
  return v2;
}
