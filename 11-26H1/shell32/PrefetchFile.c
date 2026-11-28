/*
 * XREFs of PrefetchFile @ 0x18016769C
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z @ 0x1801674E4 (-_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z.c)
 *     ??R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ @ 0x1804FEE8C (--R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall PrefetchFile(const WCHAR *a1, unsigned __int64 a2)
{
  HANDLE FileW; // rbp
  HANDLE FileMappingW; // r15
  signed int Error; // ebx
  DWORD LowPart; // eax
  DWORD v7; // esi
  SIZE_T v8; // r14
  void *v9; // r12
  HANDLE CurrentProcess; // rax
  _WIN32_MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+40h] [rbp-48h] BYREF
  LARGE_INTEGER FileSize; // [rsp+50h] [rbp-38h] BYREF

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    FileMappingW = CreateFileMappingW(FileW, 0LL, 2u, 0, 0, 0LL);
    if ( !FileMappingW )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_21;
    }
    FileSize.QuadPart = 0LL;
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_20:
        CloseHandle(FileMappingW);
LABEL_21:
        CloseHandle(FileW);
        return (unsigned int)Error;
      }
    }
    LowPart = FileSize.LowPart;
    if ( FileSize.QuadPart > 0x40000000 )
    {
      LowPart = 0x40000000;
      FileSize.QuadPart = 0x40000000LL;
    }
    if ( a2 )
    {
      if ( a2 >= LowPart )
        a2 = LowPart;
    }
    else
    {
      a2 = LowPart;
    }
    v7 = 0;
    do
    {
      if ( v7 >= a2 )
        break;
      v8 = a2 - v7;
      if ( a2 < v7 )
        v8 = a2;
      v9 = MapViewOfFile(FileMappingW, 4u, 0, v7, v8);
      if ( !v9 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          continue;
      }
      VirtualAddresses.VirtualAddress = v9;
      VirtualAddresses.NumberOfBytes = v8;
      CurrentProcess = GetCurrentProcess();
      if ( PrefetchVirtualMemory(CurrentProcess, 1uLL, &VirtualAddresses, 0) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      UnmapViewOfFile(v9);
      v7 += a2;
    }
    while ( Error >= 0 );
    goto LABEL_20;
  }
  return (unsigned int)Error;
}
