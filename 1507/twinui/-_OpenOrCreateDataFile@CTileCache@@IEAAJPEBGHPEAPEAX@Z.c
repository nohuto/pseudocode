/*
 * XREFs of ?_OpenOrCreateDataFile@CTileCache@@IEAAJPEBGHPEAPEAX@Z @ 0x1801023C4
 * Callers:
 *     ?_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z @ 0x180101034 (-_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z.c)
 *     ?_OpenFileAndMapping@CTileCache@@IEAAJXZ @ 0x180101AE4 (-_OpenFileAndMapping@CTileCache@@IEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CTileCache::_OpenOrCreateDataFile(CTileCache *this, const WCHAR *a2, int a3, void **a4)
{
  unsigned int v6; // ebx
  HANDLE FileW; // rax
  void *v8; // rdi
  _BYTE FileInformation[32]; // [rsp+40h] [rbp-48h] BYREF
  int v11; // [rsp+60h] [rbp-28h]

  *a4 = (void *)-1LL;
  v6 = 0;
  FileW = CreateFileW(a2, 0xC0000000, 1u, 0LL, 4 - (unsigned int)(a3 != 0), 0x10000000u, 0LL);
  v8 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return (unsigned int)ResultFromKnownLastError();
  if ( !a3 )
  {
    if ( GetFileInformationByHandleEx(FileW, FileBasicInfo, FileInformation, 0x28u) )
    {
      v11 |= 0x2000u;
      if ( !SetFileInformationByHandle(v8, FileBasicInfo, FileInformation, 0x28u) )
      {
        CloseHandle(v8);
        return (unsigned int)ResultFromKnownLastError();
      }
    }
  }
  *a4 = v8;
  return v6;
}
