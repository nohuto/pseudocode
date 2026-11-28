/*
 * XREFs of ?NetSetUserPicture@@YAJPEBG00@Z @ 0x18035CED8
 * Callers:
 *     SHSetUserPicturePath @ 0x18035DC70 (SHSetUserPicturePath.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     SHCreateUserPictureFromPictureBytes @ 0x180535BB8 (SHCreateUserPictureFromPictureBytes.c)
 *     SHSetPictureIntoDataFileForUser @ 0x180536210 (SHSetPictureIntoDataFileForUser.c)
 *     SHSetUserPictureBytes @ 0x180536328 (SHSetUserPictureBytes.c)
 *     SHTranslateNameToSID @ 0x18057A524 (SHTranslateNameToSID.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NetSetUserPicture(unsigned __int16 *a1, LPCWSTR pszPath, const unsigned __int16 *a3)
{
  HANDLE FileW; // rax
  void *v7; // r15
  DWORD FileSize; // eax
  DWORD v9; // edi
  LPWSTR ExtensionW; // rax
  void *v11; // rcx
  LPWSTR v12; // r14
  int v13; // ebx
  DWORD v14; // r8d
  void *v15; // rdi
  void **v16; // rax
  LPVOID lpBuffer; // [rsp+40h] [rbp-C0h] BYREF
  PSID Sid; // [rsp+48h] [rbp-B8h] BYREF
  DWORD NumberOfBytesRead; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v22; // [rsp+58h] [rbp-A8h] BYREF
  DWORD FileSizeHigh; // [rsp+60h] [rbp-A0h] BYREF
  __int16 dwItem1; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+6Ah] [rbp-96h]
  __int16 v26; // [rsp+72h] [rbp-8Eh]
  unsigned __int16 Buffer[264]; // [rsp+80h] [rbp-80h] BYREF

  if ( !pszPath )
    return (unsigned int)SHSetUserPictureBytes(a1, 0LL);
  FileW = CreateFileW(pszPath, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
  v7 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return (unsigned int)ResultFromKnownLastError();
  FileSizeHigh = 0;
  FileSize = GetFileSize(FileW, &FileSizeHigh);
  v9 = FileSize;
  if ( FileSizeHigh || !FileSize )
  {
    v13 = -2147023890;
  }
  else
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( ExtensionW && (v12 = ExtensionW + 1, ExtensionW[1]) )
    {
      lpBuffer = 0LL;
      NumberOfBytesRead = 0;
      v13 = CTLocalAllocPolicy::Alloc(v11, 64, v9, &lpBuffer);
      if ( v13 >= 0 )
      {
        v14 = v9;
        v15 = lpBuffer;
        if ( ReadFile(v7, lpBuffer, v14, &NumberOfBytesRead, 0LL) )
        {
          v13 = SHSetUserPictureBytes(a1, (__int64)a3);
          if ( v13 < 0 )
          {
            lpBuffer = 0LL;
            LODWORD(v22) = 0;
            v13 = SHCreateUserPictureFromPictureBytes(v12, v15, NumberOfBytesRead, a3, &lpBuffer, &v22);
            if ( v13 >= 0 )
            {
              v13 = SHSetPictureIntoDataFileForUser(a1, lpBuffer, (unsigned int)v22);
              if ( v13 >= 0 )
              {
                Sid = 0LL;
                if ( (int)SHTranslateNameToSID(a1) >= 0 )
                {
                  v22 = 0LL;
                  v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v22);
                  if ( ConvertSidToStringSidW(Sid, (LPWSTR *)v16) || ResultFromKnownLastError() >= 0 )
                  {
                    memset_0(Buffer, 0, 0x208uLL);
                    if ( (int)StringCchCopyW(Buffer, 0x104uLL, v22) >= 0 )
                      RtlPublishWnfStateData(WNF_UMGR_USER_TILE_CHANGED, 0LL, Buffer, 0x208u, 0LL);
                  }
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
                }
                dwItem1 = 10;
                v25 = 11LL;
                v26 = 0;
                SHChangeNotify(0x4000000, 0x1000u, &dwItem1, 0LL);
                CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&Sid);
              }
              LocalFree(lpBuffer);
            }
          }
        }
        LocalFree(v15);
      }
    }
    else
    {
      v13 = -2147467259;
    }
  }
  CloseHandle(v7);
  return (unsigned int)v13;
}
