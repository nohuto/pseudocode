/*
 * XREFs of GetFileVersionInfoExW @ 0x18000DF00
 * Callers:
 *     GetFileVersionInfoW @ 0x18000B560 (GetFileVersionInfoW.c)
 *     GetFileVersionInfoExA @ 0x180070800 (GetFileVersionInfoExA.c)
 * Callees:
 *     _ExtractVersionResource16W @ 0x180005CD8 (_ExtractVersionResource16W.c)
 *     MergeLNFixedVerInfo @ 0x18000D084 (MergeLNFixedVerInfo.c)
 *     FindVersionResourceSafe @ 0x18000DE74 (FindVersionResourceSafe.c)
 *     SetErrorMode @ 0x18000E2C0 (SetErrorMode.c)
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 *     FreeLibrary @ 0x1800107B0 (FreeLibrary.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     LoadLibraryExW @ 0x18001FA10 (LoadLibraryExW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18006AC38 (IsFileOwnedByTrustedInstaller.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     FilterCorruptedModuleException @ 0x180093FC4 (FilterCorruptedModuleException.c)
 */

BOOL __stdcall GetFileVersionInfoExW(DWORD dwFlags, LPCWSTR lpwstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  __int64 v5; // rsi
  char v7; // r14
  HMODULE Library; // r15
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned int v10; // ecx
  unsigned __int64 v11; // rbx
  _DWORD *v12; // rdi
  BOOL v13; // ebx
  int v14; // esi
  __int64 (*v15)(void); // r14
  int v16; // esi
  DWORD v18; // ecx
  unsigned int VersionResource16W; // eax
  unsigned int v20; // edi
  _WORD *v21; // rbx
  __int64 v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+28h] [rbp-50h]
  UINT v24; // [rsp+28h] [rbp-50h]
  unsigned int v25; // [rsp+98h] [rbp+20h] BYREF

  v5 = dwLen;
  v7 = dwFlags;
  HIDWORD(v23) = 0;
  if ( dwLen < 0x48 )
  {
    v18 = 122;
LABEL_35:
    SetLastError_0(v18);
    return 0;
  }
  v24 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  SetErrorMode(v24);
  if ( Library )
  {
    if ( (unsigned int)v5 < 0x5C )
    {
      HIDWORD(v22) = 122;
      v13 = 0;
      goto LABEL_32;
    }
    v25 = 0;
    v22 = 1LL;
    VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v7 & 1, (__int64)Library, &v25);
    if ( VersionResourceSafe )
    {
      if ( v25 >= 0x5C )
      {
        v10 = *VersionResourceSafe;
        if ( v10 <= v25 && (unsigned __int16)v10 <= 0x8000u )
        {
          v11 = ((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC;
          if ( v10 < (unsigned int)v11 )
            LODWORD(v11) = *VersionResourceSafe;
          v12 = lpData;
          memcpy_0(lpData, VersionResourceSafe, (unsigned int)v11);
          LODWORD(v23) = (v11 + 3) & 0xFFFFFFFC;
          *(_DWORD *)((char *)v12 + (unsigned int)v23) = 1479689542;
          *(_WORD *)v12 = (v11 + 3) & 0xFFFC;
          if ( (v7 & 3) != 3 )
            goto LABEL_13;
          if ( (unsigned int)v5 >= 0x60 )
          {
            MergeLNFixedVerInfo((__int64)Library, (__int64)v12);
LABEL_13:
            v13 = 1;
            LODWORD(v22) = 1;
            v14 = 0;
            v15 = (__int64 (*)(void))qword_1801B84E8;
            if ( qword_1801B84E8
              || (v15 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0LL, "kLsE", 0LL, v22, v23),
                  (qword_1801B84E8 = (__int64)v15) != 0) )
            {
              _guard_check_icall_fptr();
              v14 = v15();
            }
            v16 = v14 - 1;
            if ( v16 )
            {
              if ( v16 == 1
                && *((_WORD *)v12 + 25) == 10
                && !*((_WORD *)v12 + 24)
                && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
              {
                v12[12] = 393219;
              }
            }
            else if ( *((_WORD *)v12 + 25) == 10
                   && !*((_WORD *)v12 + 24)
                   && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
            {
              v12[12] = 393218;
            }
            goto LABEL_32;
          }
          HIDWORD(v22) = 13;
          v13 = 0;
LABEL_32:
          FreeLibrary(Library);
          SetLastError_0(HIDWORD(v22));
          return v13;
        }
      }
      HIDWORD(v22) = 13;
    }
    else
    {
      HIDWORD(v22) = 1813;
    }
    v13 = 0;
    goto LABEL_32;
  }
  if ( GetLastError() == 2 )
    return 0;
  VersionResource16W = ExtractVersionResource16W(lpwstrFilename);
  if ( !VersionResource16W )
  {
    v18 = 1812;
    goto LABEL_35;
  }
  if ( VersionResource16W < 0x48 || MEMORY[0] > VersionResource16W || MEMORY[0] > 0x8000u )
  {
    SetLastError_0(0xDu);
    LocalFree(0LL);
    return 0;
  }
  v20 = ((unsigned int)v5 / 3) & 0xFFFFFFFC;
  if ( MEMORY[0] < v20 )
    v20 = MEMORY[0];
  v21 = lpData;
  memcpy_0(lpData, 0LL, v20);
  *v21 = (v20 + 3) & 0xFFFC;
  LocalFree(0LL);
  SetLastError_0(0);
  return 1;
}
