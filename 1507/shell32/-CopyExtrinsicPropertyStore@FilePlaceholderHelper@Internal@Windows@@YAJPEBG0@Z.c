/*
 * XREFs of ?CopyExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0@Z @ 0x18043265C
 * Callers:
 *     SHELL32_CopyExtrinsicPropertyStore @ 0x18028E1E0 (SHELL32_CopyExtrinsicPropertyStore.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180412280 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18004DED4 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateAlternateStreamFileName@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x180432BC8 (-CreateAlternateStreamFileName@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAPEAG@Z.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x18043F4F4 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CopyExtrinsicPropertyStore(
        LPCWCH lpString1,
        LPCWCH a2,
        const unsigned __int16 *a3)
{
  unsigned __int16 **v5; // r9
  signed int AlternateStreamFileName; // ebx
  unsigned __int16 **v7; // r9
  DWORD FileAttributesW; // edi
  HRESULT v9; // eax
  signed int Error; // eax
  IStream **ppstm; // [rsp+28h] [rbp-58h]
  IStream *v13; // [rsp+30h] [rbp-50h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-48h] BYREF
  ULARGE_INTEGER pui; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+58h] [rbp-28h]
  LPCWSTR pszFile; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]
  __int64 v21; // [rsp+70h] [rbp-10h]

  pszFile = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
  v20 = -1LL;
  v21 = -1LL;
  AlternateStreamFileName = Windows::Internal::FilePlaceholderHelper::CreateAlternateStreamFileName(
                              lpString1,
                              L"ms-properties",
                              (const unsigned __int16 *)&pszFile,
                              v5);
  if ( AlternateStreamFileName >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    AlternateStreamFileName = Windows::Internal::FilePlaceholderHelper::CreateAlternateStreamFileName(
                                a2,
                                L"ms-properties",
                                (const unsigned __int16 *)&v16,
                                v7);
    if ( AlternateStreamFileName < 0 )
      goto LABEL_24;
    FileAttributesW = GetFileAttributesW(a2);
    if ( FileAttributesW == -1 )
    {
      AlternateStreamFileName = ResultFromKnownLastError();
      if ( AlternateStreamFileName < 0 )
        goto LABEL_24;
    }
    pstm = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
    v9 = SHCreateStreamOnFileEx(pszFile, 0, 0, 0, 0LL, &pstm);
    AlternateStreamFileName = v9;
    if ( v9 < 0 )
    {
      if ( (unsigned int)IsErrorNotFoundHResult(v9) )
        AlternateStreamFileName = 0;
      goto LABEL_23;
    }
    AlternateStreamFileName = IStream_Size(pstm, &pui);
    if ( AlternateStreamFileName >= 0 && pui.QuadPart )
    {
      if ( (FileAttributesW & 1) != 0 )
      {
        if ( SetFileAttributesW(a2, FileAttributesW & 0xFFFFFFFE) )
        {
LABEL_12:
          v13 = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v13);
          AlternateStreamFileName = SHCreateStreamOnFileEx(v16, 0x1002u, 0, 1, 0LL, &v13);
          if ( AlternateStreamFileName >= 0 )
            AlternateStreamFileName = SHCopyStreamWithProgress2(
                                        pstm,
                                        v13,
                                        0LL,
                                        pui,
                                        0LL,
                                        (enum FILE_ERROR_CAUSE_ITEM *)ppstm);
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v13);
          if ( (FileAttributesW & 1) != 0 )
          {
            if ( SetFileAttributesW(a2, FileAttributesW) )
              Error = 0;
            else
              Error = ResultFromKnownLastError();
            if ( AlternateStreamFileName >= 0 )
              AlternateStreamFileName = Error;
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v13);
          goto LABEL_23;
        }
        AlternateStreamFileName = ResultFromKnownLastError();
      }
      if ( AlternateStreamFileName >= 0 )
        goto LABEL_12;
    }
LABEL_23:
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
LABEL_24:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
  return (unsigned int)AlternateStreamFileName;
}
