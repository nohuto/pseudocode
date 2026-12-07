/*
 * XREFs of __std_fs_create_directory
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 * Callees:
 *     __std_fs_get_stats
 */

__int64 __fastcall _std_fs_create_directory(LPCWSTR lpFileName)
{
  DWORD LastError; // eax
  __int128 v4; // [rsp+20h] [rbp-20h] BYREF
  __int128 v5; // [rsp+30h] [rbp-10h]
  __int64 v6; // [rsp+58h] [rbp+18h]

  if ( CreateDirectoryW(lpFileName, 0LL) )
  {
    LastError = 0;
    LOBYTE(v6) = 1;
    *(_WORD *)((char *)&v6 + 1) = 0;
    BYTE3(v6) = 0;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError == 183 )
    {
      v4 = 0LL;
      v5 = 0LL;
      LastError = _std_fs_get_stats(lpFileName, (__int64)&v4, 3, -1);
      if ( !LastError && (v5 & 0x10) == 0 )
      {
        LastError = 183;
      }
    }
    LOBYTE(v6) = 0;
    *(_WORD *)((char *)&v6 + 1) = 0;
    BYTE3(v6) = 0;
  }
  HIDWORD(v6) = LastError;
  return v6;
}
