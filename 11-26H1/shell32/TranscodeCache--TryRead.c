/*
 * XREFs of TranscodeCache::TryRead @ 0x18022FA64
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180086170 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801D0D8C (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D53EC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     TranscodeCache::GetEntryPaths @ 0x18022FDD4 (TranscodeCache--GetEntryPaths.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall TranscodeCache::TryRead(
        const WCHAR *a1,
        int a2,
        __int64 a3,
        const WCHAR *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  int EntryPaths; // eax
  signed int Error; // ebx
  BOOL v12; // ebx
  BOOL v13; // eax
  HANDLE FileW; // rax
  char *v15; // rbx
  WCHAR *v16; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  DWORD NumberOfBytesRead[2]; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD FileInformation[3]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD Buffer[2]; // [rsp+80h] [rbp-80h] BYREF
  int v21; // [rsp+84h] [rbp-7Ch]
  int v22; // [rsp+88h] [rbp-78h]
  int v23; // [rsp+8Ch] [rbp-74h]
  unsigned int v24; // [rsp+90h] [rbp-70h]
  _BYTE v25[524]; // [rsp+94h] [rbp-6Ch] BYREF
  WCHAR pszPath[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR FileName[264]; // [rsp+4B0h] [rbp+3B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+708h] [rbp+608h]

  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  EntryPaths = TranscodeCache::GetEntryPaths(a1, a2, FileName, pszPath);
  Error = EntryPaths;
  if ( EntryPaths < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB3,
      (int)"shell\\shell32\\unicpp\\transcodecache.cpp",
      (const char *)(unsigned int)EntryPaths);
    return Error;
  }
  v12 = PathFileExistsW(pszPath);
  v13 = PathFileExistsW(FileName);
  if ( !v12 )
  {
    if ( !v13 )
      return -2147467259;
    goto LABEL_25;
  }
  if ( !v13 )
  {
    v16 = pszPath;
LABEL_26:
    DeleteFileW(v16);
    return -2147467259;
  }
  memset_0(Buffer, 0, 0x21CuLL);
  FileW = CreateFileW(pszPath, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  SystemTimeAsFileTime = (_FILETIME)FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    Error = ResultFromKnownLastError();
LABEL_22:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&SystemTimeAsFileTime);
    return Error;
  }
  NumberOfBytesRead[0] = 0;
  if ( !ReadFile(FileW, Buffer, 0x21Cu, NumberOfBytesRead, 0LL)
    || NumberOfBytesRead[0] != 540
    || Buffer[0] != 0xA330
    || Buffer[1] != 2 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&SystemTimeAsFileTime,
      (void *)0xFFFFFFFFFFFFFFFFLL);
    DeleteFileW(pszPath);
    DeleteFileW(FileName);
    Error = -2147467259;
    goto LABEL_22;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&SystemTimeAsFileTime);
  if ( (unsigned int)_o__wcsicmp(v25, a3) )
    return -2147467259;
  memset(FileInformation, 0, 36);
  if ( !GetFileAttributesExW(FileName, GetFileExInfoStandard, FileInformation)
    || *(_QWORD *)((char *)&FileInformation[1] + 12) != __PAIR64__(v24, 0) )
  {
    DeleteFileW(pszPath);
LABEL_25:
    v16 = FileName;
    goto LABEL_26;
  }
  if ( !CopyFileW(FileName, a4, 0) )
    return ResultFromKnownLastError();
  v15 = (char *)CreateFileW(pszPath, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
  *(_QWORD *)NumberOfBytesRead = v15;
  if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    SetFileTime(v15, 0LL, 0LL, &SystemTimeAsFileTime);
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)NumberOfBytesRead);
  *a5 = v21;
  *a6 = v22;
  *a7 = v23;
  return 0;
}
