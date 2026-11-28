/*
 * XREFs of ?GetSystemDirectoryW@CString@@QEAAJHH@Z @ 0x1800CFED0
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1800D0770 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1800CF854 (-Append@CString@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CString::GetSystemDirectoryW(CString *this)
{
  __int64 result; // rax
  signed int LastError; // eax
  signed int v4; // ecx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( GetSystemDirectoryW(Buffer, 0x40u) - 1 > 0x3F )
  {
    LastError = GetLastError();
    v4 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v4 = LastError;
    if ( v4 >= 0 )
      return (unsigned int)-2147467259;
    return (unsigned int)v4;
  }
  else
  {
    result = CString::Copy(this, (char *)Buffer);
    if ( (int)result >= 0 )
      return CString::Append(this, L"\\");
  }
  return result;
}
