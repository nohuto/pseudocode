/*
 * XREFs of ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x18006C02C
 * Callers:
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x18006BFD0 (-InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x18014F500 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
        const unsigned __int16 *a1,
        unsigned int a2,
        int a3,
        int a4,
        HBITMAP a5,
        char a6)
{
  HRESULT Error; // esi
  struct IWICImagingFactory *v12; // rcx
  GUID *v13; // r8
  LPSTREAM ppstm; // [rsp+30h] [rbp-D0h] BYREF
  IStream *v15; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszMore[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h]
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( CreateDirectoryW(a1, 0LL)
    || (Error = ResultFromKnownLastError(), (int)(Error + 0x80000000) < 0)
    || Error == -2147024713 )
  {
    Error = StringCchCopyW(pszPath, 0x104uLL, a1);
    if ( Error >= 0 )
    {
      Error = StringCchPrintfW(pszMore, 0x40uLL, L"CachedImage_%d_%d_POS%u", a2, a3, a4);
      if ( Error >= 0 )
      {
        Error = PathCchAppend(pszPath, 0x104uLL, pszMore);
        if ( Error >= 0 )
          Error = PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
      }
    }
    if ( Error >= 0 && !PathFileExistsW(pszPath) )
    {
      Error = CreateStreamOnHGlobal(0LL, 1, &ppstm);
      if ( Error >= 0 )
      {
        v13 = &GUID_ContainerFormatPng;
        if ( !a6 )
          v13 = &GUID_ContainerFormatJpeg;
        Error = SaveImageWithWIC(v12, a5, v13, ppstm);
        if ( Error >= 0 )
        {
          Error = SHCreateStreamOnFileEx(pszPath, 0x1021u, 0x80u, 1, 0LL, &v15);
          if ( Error >= 0 )
          {
            Error = ((__int64 (__fastcall *)(LPSTREAM, WCHAR *, __int64))ppstm->lpVtbl->Stat)(ppstm, pszMore, 1LL);
            if ( Error >= 0 )
            {
              Error = IStream_Reset(ppstm);
              if ( Error >= 0 )
              {
                Error = ((__int64 (__fastcall *)(IStream *, __int64))v15->lpVtbl->SetSize)(v15, v17);
                if ( Error >= 0 )
                {
                  Error = ((__int64 (__fastcall *)(LPSTREAM, IStream *, __int64, _QWORD, _QWORD))ppstm->lpVtbl->CopyTo)(
                            ppstm,
                            v15,
                            v17,
                            0LL,
                            0LL);
                  if ( Error >= 0 )
                    Error = ((__int64 (__fastcall *)(IStream *, __int64))v15->lpVtbl->Commit)(v15, 4LL);
                }
              }
            }
            ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
          }
        }
        ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
      }
    }
  }
  return (unsigned int)Error;
}
