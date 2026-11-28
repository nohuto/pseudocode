/*
 * XREFs of ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z @ 0x18021B2F4
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18021A754 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180219BF0 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::WriteBytesToFile(
        TemplateDownloadHelpers *this,
        unsigned __int64 cb,
        PCWSTR pszMore,
        unsigned __int16 *a4)
{
  unsigned __int16 **v8; // r8
  int FilePathForDownloadedTemplate; // esi
  BOOL v10; // eax
  __int64 v11; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  IStream *pstm; // [rsp+88h] [rbp+38h] BYREF

  pszPath = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  *(_BYTE *)a4 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v14 = -1LL;
  v15 = -1LL;
  FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                    pszMore,
                                    (unsigned __int16 **)&pszPath,
                                    v8);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    v10 = PathFileExistsW(pszPath);
    *(_BYTE *)a4 = v10;
    if ( !v10 )
    {
      pstm = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pstm);
      FilePathForDownloadedTemplate = SHCreateStreamOnFileEx(pszPath, 0x1001u, 0, 1, 0LL, &pstm);
      if ( FilePathForDownloadedTemplate >= 0 )
      {
        if ( cb <= 0xFFFFFFFF )
        {
          FilePathForDownloadedTemplate = IStream_Write(pstm, this, cb);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            ((void (__fastcall *)(IStream *, __int64))pstm->Commit)(pstm, 4LL);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              Template_z(v11, &ConnectedSearch_TemplateWrittenToDisk, (const wchar_t *)pszMore);
          }
        }
        else
        {
          FilePathForDownloadedTemplate = -2147024362;
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pstm);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)FilePathForDownloadedTemplate;
}
