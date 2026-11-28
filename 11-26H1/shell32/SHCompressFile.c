/*
 * XREFs of SHCompressFile @ 0x1803DC9D8
 * Callers:
 *     ?CompressFile@CFilePropSheetPageHelper@@UEAAJPEBGH@Z @ 0x1803CD420 (-CompressFile@CFilePropSheetPageHelper@@UEAAJPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall SHCompressFile(LPCWSTR lpFileName, int a2)
{
  unsigned int v4; // esi
  DWORD FileAttributesW; // eax
  DWORD v6; // edi
  bool v7; // bl
  HANDLE FileW; // rax
  void *v9; // r14
  DWORD LastError; // ebx
  _WORD InBuffer[2]; // [rsp+40h] [rbp-48h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-44h] BYREF

  v4 = 0;
  FileAttributesW = GetFileAttributesW(lpFileName);
  v6 = FileAttributesW;
  if ( FileAttributesW != -1 )
  {
    if ( (FileAttributesW & 0x4000) != 0 || ((FileAttributesW & 0x800) != 0) == a2 )
    {
      return 1;
    }
    else
    {
      v7 = 0;
      if ( (FileAttributesW & 1) != 0 )
      {
        v6 = FileAttributesW & 0xFFFFFFFE | 1;
        v7 = SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE);
      }
      FileW = CreateFileW(lpFileName, 3u, 3u, 0LL, 3u, 0xA000000u, 0LL);
      v9 = FileW;
      if ( FileW == (HANDLE)-1LL )
      {
        v4 = 0;
      }
      else
      {
        BytesReturned = 0;
        InBuffer[0] = a2 != 0;
        v4 = DeviceIoControl(FileW, 0x9C040u, InBuffer, 2u, 0LL, 0, &BytesReturned, 0LL);
        CloseHandle(v9);
      }
      if ( v7 )
      {
        LastError = GetLastError();
        SetFileAttributesW(lpFileName, v6);
        SetLastError(LastError);
      }
    }
  }
  return v4;
}
