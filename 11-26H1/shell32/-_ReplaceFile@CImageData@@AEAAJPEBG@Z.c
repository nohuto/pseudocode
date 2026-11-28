/*
 * XREFs of ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x180456D58
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180456300 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180102930 (-Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180118194 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

signed int __fastcall CImageData::_ReplaceFile(CImageData *this, LPCWSTR lpReplacementFileName)
{
  WCHAR *v2; // rbx
  const WCHAR *v5; // r14
  HANDLE FileW; // rbx
  LONG v7; // eax
  DWORD dwLowDateTime; // r8d
  __int64 dwHighDateTime; // rdx
  FILETIME *p_FileTime1; // r9
  int v11; // r10d
  DWORD *p_dwHighDateTime; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  struct tagSTATSTG v16; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE FileInformation[20]; // [rsp+90h] [rbp-70h] BYREF
  FILETIME FileTime1; // [rsp+A4h] [rbp-5Ch] BYREF

  v2 = (WCHAR *)*((_QWORD *)this + 9);
  v5 = v2 + 20;
  memset_0(&v16, 0, sizeof(v16));
  CDecodeStream::Stat((CDecodeStream *)v2, &v16, 1u);
  CImageData::_SuspendStream(this);
  memset_0(FileInformation, 0, 0x250uLL);
  GetFileAttributesExW(v2 + 20, GetFileExInfoStandard, FileInformation);
  if ( !ReplaceFileW(v2 + 20, lpReplacementFileName, 0LL, 0, 0LL, 0LL) )
    return ResultFromKnownLastError();
  FileW = CreateFileW(v2 + 20, 0xC0000000, 7u, 0LL, 3u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    v7 = CompareFileTime(&FileTime1, &v16.mtime);
    dwLowDateTime = FileTime1.dwLowDateTime;
    dwHighDateTime = v16.mtime.dwHighDateTime;
    p_FileTime1 = &FileTime1;
    v11 = v7;
    if ( v7 >= 0 )
    {
      dwHighDateTime = FileTime1.dwHighDateTime;
    }
    else
    {
      dwLowDateTime = v16.mtime.dwLowDateTime;
      p_FileTime1 = &v16.mtime;
    }
    p_dwHighDateTime = &FileTime1.dwHighDateTime;
    v13 = (dwLowDateTime | (unsigned __int64)(dwHighDateTime << 32)) + 20000000;
    p_FileTime1->dwLowDateTime = v13;
    v14 = HIDWORD(v13);
    if ( v11 < 0 )
      p_dwHighDateTime = &v16.mtime.dwHighDateTime;
    *p_dwHighDateTime = v14;
    SetFileTime(FileW, 0LL, 0LL, p_FileTime1);
    CloseHandle(FileW);
  }
  SetFileAttributesW(v5, v16.reserved);
  SHChangeNotify(0x2000, 0x3005u, v5, 0LL);
  return 0;
}
