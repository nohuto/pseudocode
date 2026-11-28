/*
 * XREFs of SHSetPictureIntoDataFileForUser @ 0x1804E453C
 * Callers:
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x180292F60 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHCreateDataFileForUser @ 0x1804E3B40 (SHCreateDataFileForUser.c)
 *     SHTranslateNameToSID @ 0x180557314 (SHTranslateNameToSID.c)
 */

__int64 __fastcall SHSetPictureIntoDataFileForUser(WCHAR *a1, const void *a2, DWORD a3)
{
  signed int Error; // ebx
  signed int LastError; // eax
  HANDLE hFile; // [rsp+30h] [rbp-28h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-20h] BYREF
  PSID Sid; // [rsp+40h] [rbp-18h]
  DWORD NumberOfBytesWritten; // [rsp+78h] [rbp+20h] BYREF

  Error = SHTranslateNameToSID(a1);
  if ( Error >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, &StringSid) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = SHCreateDataFileForUser((char *)a1, (__int64)StringSid, &hFile);
      if ( Error >= 0 )
      {
        NumberOfBytesWritten = 0;
        if ( WriteFile(hFile, a2, a3, &NumberOfBytesWritten, 0LL) )
        {
          Error = a3 != NumberOfBytesWritten ? 0x80004005 : 0;
        }
        else
        {
          LastError = GetLastError();
          Error = LastError;
          if ( LastError > 0 )
            Error = (unsigned __int16)LastError | 0x80070000;
        }
        CloseHandle(hFile);
      }
      LocalFree(StringSid);
    }
    CoTaskMemFree(Sid);
  }
  return (unsigned int)Error;
}
