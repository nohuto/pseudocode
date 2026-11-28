/*
 * XREFs of PrefetchFile_0 @ 0x1803663BC
 * Callers:
 *     _lambda_d5fde37a4363056cfd2a715553a65bdd_::operator() @ 0x180364E18 (_lambda_d5fde37a4363056cfd2a715553a65bdd_--operator().c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall PrefetchFile_0(const WCHAR *a1, __int64 a2, LARGE_INTEGER a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 LowPart; // rbp
  HANDLE FileW; // r15
  signed int Error; // ebx
  HANDLE FileMappingW; // r13
  LARGE_INTEGER v8; // rax
  DWORD v9; // esi
  SIZE_T dwNumberOfBytesToMap; // r14
  void *v11; // r12
  HANDLE CurrentProcess; // rax
  _WIN32_MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER FileSize; // [rsp+90h] [rbp+18h] BYREF

  FileSize = a3;
  v3 = 0x400000LL;
  LowPart = 10485760LL;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    FileMappingW = CreateFileMappingW(FileW, 0LL, 2u, 0, 0, 0LL);
    if ( !FileMappingW )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_25;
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
LABEL_24:
        CloseHandle(FileMappingW);
LABEL_25:
        CloseHandle(FileW);
        return (unsigned int)Error;
      }
    }
    v8 = FileSize;
    if ( FileSize.QuadPart > 0x40000000 )
      v8.QuadPart = 0x40000000LL;
    FileSize = v8;
    if ( v8.LowPart <= 0xA00000uLL )
    {
      LowPart = v8.LowPart;
      if ( v8.LowPart <= 0x400000uLL )
        v3 = v8.LowPart;
    }
    v9 = 0;
    do
    {
      if ( v9 >= LowPart )
        break;
      dwNumberOfBytesToMap = LowPart - v9;
      if ( v3 < dwNumberOfBytesToMap )
        dwNumberOfBytesToMap = v3;
      v11 = MapViewOfFile(FileMappingW, 4u, 0, v9, dwNumberOfBytesToMap);
      if ( !v11 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          continue;
      }
      VirtualAddresses.VirtualAddress = v11;
      VirtualAddresses.NumberOfBytes = dwNumberOfBytesToMap;
      CurrentProcess = GetCurrentProcess();
      if ( PrefetchVirtualMemory(CurrentProcess, 1uLL, &VirtualAddresses, 0) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      UnmapViewOfFile(v11);
      v9 += v3;
    }
    while ( Error >= 0 );
    goto LABEL_24;
  }
  return (unsigned int)Error;
}
