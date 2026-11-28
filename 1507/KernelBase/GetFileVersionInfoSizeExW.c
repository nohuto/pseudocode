/*
 * XREFs of GetFileVersionInfoSizeExW @ 0x18000E150
 * Callers:
 *     GetFileVersionInfoSizeW @ 0x18000B590 (GetFileVersionInfoSizeW.c)
 *     GetFileVersionInfoSizeExA @ 0x180070890 (GetFileVersionInfoSizeExA.c)
 * Callees:
 *     _ExtractVersionResource16W @ 0x180005CD8 (_ExtractVersionResource16W.c)
 *     FindVersionResourceSafe @ 0x18000DE74 (FindVersionResourceSafe.c)
 *     SetErrorMode @ 0x18000E2C0 (SetErrorMode.c)
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 *     FreeLibrary @ 0x1800107B0 (FreeLibrary.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     LoadLibraryExW @ 0x18001FA10 (LoadLibraryExW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     FilterCorruptedModuleException @ 0x180093FC4 (FilterCorruptedModuleException.c)
 */

DWORD __stdcall GetFileVersionInfoSizeExW(DWORD dwFlags, LPCWSTR lpwstrFilename, LPDWORD lpdwHandle)
{
  char v4; // r14
  DWORD v5; // edi
  UINT v6; // ebx
  HMODULE Library; // rsi
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  DWORD v12; // ebx
  unsigned int VersionResource16W; // eax
  unsigned int v14; // esi
  unsigned int v15; // esi
  unsigned int v16; // ecx
  DWORD dwErrCode; // [rsp+20h] [rbp-38h]
  unsigned int v18; // [rsp+70h] [rbp+18h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+20h]

  v4 = dwFlags;
  v5 = 0;
  if ( lpdwHandle )
    *lpdwHandle = 0;
  v6 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  SetErrorMode(v6);
  if ( Library )
  {
    v18 = 0;
    VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v4 & 1, (__int64)Library, &v18);
    if ( VersionResourceSafe )
    {
      if ( v18 >= 0x5C )
      {
        v9 = *VersionResourceSafe;
        if ( v9 <= v18 && (unsigned __int16)v9 <= 0x8000u )
        {
          v10 = (v9 + 3) & 0xFFFFFFFC;
          v18 = v10;
          if ( *((_DWORD *)VersionResourceSafe + 10) == -17890115 )
          {
            dwErrCode = 0;
            goto LABEL_13;
          }
        }
      }
      dwErrCode = 13;
    }
    else
    {
      dwErrCode = 1813;
    }
    v10 = 0;
    v18 = 0;
LABEL_13:
    FreeLibrary(Library);
    SetLastError_0(dwErrCode);
    if ( v10 )
      return 2 * v10 + 4;
    return v5;
  }
  if ( GetLastError() != 2 )
  {
    hMem = 0LL;
    v12 = 0;
    VersionResource16W = ExtractVersionResource16W(lpwstrFilename);
    v14 = VersionResource16W;
    if ( VersionResource16W )
    {
      if ( VersionResource16W < 0x48
        || (v16 = *(unsigned __int16 *)hMem, v16 > VersionResource16W)
        || (unsigned __int16)v16 > 0x8000u )
      {
        v12 = 13;
        v14 = 0;
      }
    }
    else
    {
      v12 = 1812;
    }
    LocalFree(hMem);
    SetLastError_0(v12);
    v15 = (v14 + 3) & 0xFFFFFFFC;
    if ( v15 )
      return 3 * v15;
    return v5;
  }
  return 0;
}
