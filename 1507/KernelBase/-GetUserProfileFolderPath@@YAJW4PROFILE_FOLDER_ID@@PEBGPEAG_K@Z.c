/*
 * XREFs of ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x180031BCC
 * Callers:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180003C04 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x180032D98 (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18003A3E8 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?RegQueryStringExpand@@YAJPEAUHKEY__@@PEBGPEAG_K@Z @ 0x180031B08 (-RegQueryStringExpand@@YAJPEAUHKEY__@@PEBGPEAG_K@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x180032D98 (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033124 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall GetUserProfileFolderPath(int a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  int StringExpand; // ebx
  NTSTATUS v5; // eax
  signed int v6; // eax
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  HKEY hKey[2]; // [rsp+30h] [rbp-238h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  StringExpand = -2147467259;
  if ( a1 == 5 )
  {
    v5 = RtlStringCchPrintfW(
           Buffer,
           0x104uLL,
           L"%s\\%s",
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
           a2);
    v6 = RtlNtStatusToDosErrorNoTeb(v5);
    StringExpand = v6;
    if ( v6 > 0 )
      StringExpand = (unsigned __int16)v6 | 0x80070000;
    if ( StringExpand >= 0 )
    {
      v7 = RegOpenKeyExInternalW(-2147483646LL, Buffer, 0LL, 131097LL, hKey, 0LL);
      StringExpand = v7;
      if ( v7 > 0 )
        StringExpand = (unsigned __int16)v7 | 0x80070000;
      if ( StringExpand >= 0 )
      {
        StringExpand = RegQueryStringExpand(hKey[0], v8, a3, 0x104uLL);
        RegCloseKey(hKey[0]);
      }
    }
  }
  else if ( a1 == 6 )
  {
    return (unsigned int)GetUserProfileFolderPathFromSid(a2, L"Local AppData", a3, 0x104uLL);
  }
  return (unsigned int)StringExpand;
}
