/*
 * XREFs of ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x18002E270
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x18002E184 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x18028EEB8 (-PathResolveReparsePoints@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall PathGetVolumeRoot(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  int Error; // ebx
  DWORD FileAttributesW; // eax
  unsigned __int64 v5; // r8
  __int16 v6; // di
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  *a2 = 0;
  Error = StringCchCopyW(pszPath, 0x104uLL, a1);
  if ( Error >= 0 )
  {
    if ( !PathRemoveFileSpecW(pszPath) || PathIsRootW(pszPath) )
    {
      Error = 0;
    }
    else
    {
      do
      {
        FileAttributesW = GetFileAttributesW(pszPath);
        v6 = FileAttributesW;
        if ( FileAttributesW == -1 )
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            return (unsigned int)Error;
        }
        else
        {
          Error = 0;
        }
        if ( (v6 & 0x10) != 0 && (v6 & 0x400) != 0 )
        {
          Error = PathResolveReparsePoints(pszPath, pszPath, v5);
          if ( Error == 1 )
            break;
        }
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      while ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) );
    }
    if ( Error >= 0 )
    {
      Error = StringCchCopyW(a2, 0x104uLL, pszPath);
      if ( Error >= 0 )
        return (unsigned int)PathCchAddBackslash(a2, 0x104uLL);
    }
  }
  return (unsigned int)Error;
}
