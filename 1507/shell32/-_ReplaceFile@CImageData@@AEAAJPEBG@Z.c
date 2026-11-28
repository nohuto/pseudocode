/*
 * XREFs of ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x1802DF724
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x1802DEA90 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x1800EE9A4 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1800EEEF0 (-Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CImageData::_ReplaceFile(CImageData *this, LPCWSTR lpReplacementFileName)
{
  WCHAR *v2; // rbx
  unsigned int v3; // ebp
  const WCHAR *v6; // r14
  HANDLE FileW; // rbx
  LONG v8; // eax
  FILETIME *p_mtime; // r9
  unsigned __int64 v10; // rdx
  struct tagSTATSTG v12; // [rsp+40h] [rbp-2C8h] BYREF
  int FileInformation; // [rsp+90h] [rbp-278h] BYREF
  _BYTE v14[16]; // [rsp+94h] [rbp-274h] BYREF
  FILETIME FileTime1; // [rsp+A4h] [rbp-264h] BYREF

  v2 = (WCHAR *)*((_QWORD *)this + 9);
  v3 = 0;
  v12.pwcsName = 0LL;
  v6 = v2 + 20;
  memset_0(&v12.type, 0, 0x48uLL);
  CDecodeStream::Stat((CDecodeStream *)v2, &v12, 1u);
  CImageData::_SuspendStream(this);
  FileInformation = 0;
  memset_0(v14, 0, 0x24CuLL);
  GetFileAttributesExW(v2 + 20, GetFileExInfoStandard, &FileInformation);
  if ( ReplaceFileW(v2 + 20, lpReplacementFileName, 0LL, 1u, 0LL, 0LL) )
  {
    FileW = CreateFileW(v2 + 20, 0xC0000000, 7u, 0LL, 3u, 0, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v8 = CompareFileTime(&FileTime1, &v12.mtime);
      p_mtime = &v12.mtime;
      if ( v8 >= 0 )
        p_mtime = &FileTime1;
      v10 = ((unsigned __int64)p_mtime->dwHighDateTime << 32) + 20000000 + p_mtime->dwLowDateTime;
      p_mtime->dwLowDateTime += 20000000;
      p_mtime->dwHighDateTime = HIDWORD(v10);
      SetFileTime(FileW, 0LL, 0LL, p_mtime);
      CloseHandle(FileW);
    }
    SetFileAttributesW(v6, v12.reserved);
    SHChangeNotify(0x2000, 0x3005u, v6, 0LL);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
