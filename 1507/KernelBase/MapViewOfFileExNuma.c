/*
 * XREFs of MapViewOfFileExNuma @ 0x180055850
 * Callers:
 *     MapViewOfFileEx @ 0x1800557F0 (MapViewOfFileEx.c)
 *     MapViewOfFile @ 0x180055820 (MapViewOfFile.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

LPVOID __stdcall MapViewOfFileExNuma(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap,
        LPVOID lpBaseAddress,
        DWORD nndPreferred)
{
  int v7; // ebx
  int v8; // r10d
  ULONG AccessProtection; // r10d
  DWORD v10; // r11d
  int v11; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  v7 = 0;
  v8 = 0;
  if ( nndPreferred - 64 <= 0xFFFFFFBE )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    ViewSize[0] = dwNumberOfBytesToMap;
    BaseAddress = lpBaseAddress;
    SectionOffset.LowPart = dwFileOffsetLow;
    SectionOffset.HighPart = dwFileOffsetHigh;
    if ( (dwDesiredAccess & 0x80000000) != 0 )
    {
      dwDesiredAccess &= ~0x80000000;
      v7 = 0x2000;
    }
    if ( (dwDesiredAccess & 0x40000000) != 0 )
    {
      dwDesiredAccess &= ~0x40000000u;
      v8 = 0x40000000;
    }
    if ( dwDesiredAccess == 33 )
    {
      AccessProtection = v8 | 0x80;
    }
    else if ( dwDesiredAccess == 1 )
    {
      AccessProtection = v8 | 8;
    }
    else if ( (dwDesiredAccess & 2) != 0 )
    {
      if ( (dwDesiredAccess & 0x20) != 0 )
        AccessProtection = v8 | 0x40;
      else
        AccessProtection = v8 | 4;
    }
    else if ( (dwDesiredAccess & 4) != 0 )
    {
      if ( (dwDesiredAccess & 0x20) != 0 )
        AccessProtection = v8 | 0x20;
      else
        AccessProtection = v8 | 2;
    }
    else
    {
      AccessProtection = v8 | 1;
    }
    if ( nndPreferred == -1 )
      v10 = 0;
    else
      v10 = nndPreferred + 1;
    v11 = NtMapViewOfSection(
            hFileMappingObject,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &BaseAddress,
            0LL,
            0LL,
            &SectionOffset,
            ViewSize,
            ViewShare,
            v10 | v7,
            AccessProtection);
    if ( v11 >= 0 )
      return BaseAddress;
    BaseSetLastNTError(v11);
  }
  return 0LL;
}
