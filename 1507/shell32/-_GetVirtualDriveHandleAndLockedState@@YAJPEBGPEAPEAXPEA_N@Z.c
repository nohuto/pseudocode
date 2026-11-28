/*
 * XREFs of ?_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z @ 0x1802CF7C8
 * Callers:
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x1802CF6C0 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetVirtualDriveHandleAndLockedState(const unsigned __int16 *a1, void **a2, bool *a3)
{
  signed int LastError; // eax
  int v7; // ebx
  __int64 v8; // r8
  HANDLE v9; // rax
  signed int v10; // eax
  HANDLE FileW; // [rsp+40h] [rbp-58h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+48h] [rbp-50h] BYREF

  *a3 = 0;
  *a2 = (void *)-1LL;
  FileW = CreateFileW(a1, 0x80u, 3u, 0LL, 3u, 0x2000080u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v7 = 0;
  }
  if ( v7 == -2144272384 )
  {
    *a3 = 1;
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
    memset(lpFileName, 0, sizeof(lpFileName));
    v8 = -1LL;
    do
      ++v8;
    while ( a1[v8] );
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)lpFileName,
           (__int64)a1,
           v8 - 1);
    if ( v7 >= 0 )
    {
      v9 = CreateFileW(lpFileName[0], 0, 3u, 0LL, 3u, 0, 0LL);
      *a2 = v9;
      if ( v9 == (HANDLE)-1LL )
      {
        v10 = GetLastError();
        v7 = v10;
        if ( v10 > 0 )
          v7 = (unsigned __int16)v10 | 0x80070000;
      }
      else
      {
        v7 = 0;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpFileName);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&FileW);
  return (unsigned int)v7;
}
