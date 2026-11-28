/*
 * XREFs of ?v_CaptureWallpaper@CAnimatedWallpaperWindow@@MEAAHPEAUtagSIZE@@E@Z @ 0x1804BDD90
 * Callers:
 *     <none>
 * Callees:
 *     Create32BitHBITMAP @ 0x18006A334 (Create32BitHBITMAP.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x18021B884 (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall CAnimatedWallpaperWindow::v_CaptureWallpaper(
        CAnimatedWallpaperWindow *this,
        struct tagSIZE *a2,
        BYTE a3)
{
  HDC hdcSrc; // rsi
  int Error; // ebx
  HDC DC; // r14
  void *v9; // rdx
  HGDIOBJ v10; // r15
  HWND v11; // rcx
  BLENDFUNCTION pblend; // [rsp+50h] [rbp-58h] BYREF
  POINT pptSrc; // [rsp+58h] [rbp-50h] BYREF

  hdcSrc = CreateCompatibleDC(0LL);
  if ( hdcSrc || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    DC = GetDC(*((HWND *)this + 1));
    if ( DC || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)this + 20);
      Error = Create32BitHBITMAP(DC, (LONG *)a2, 0LL, (HBITMAP *)this + 20);
      if ( Error >= 0 )
      {
        v9 = (void *)*((_QWORD *)this + 20);
        *((struct tagSIZE *)this + 21) = *a2;
        v10 = SelectObject(hdcSrc, v9);
        if ( v10 || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, HDC))(**((_QWORD **)this + 3) + 24LL))(
            *((_QWORD *)this + 3),
            *((_QWORD *)this + 1),
            hdcSrc);
          v11 = (HWND)*((_QWORD *)this + 1);
          Error = 0;
          pptSrc = 0LL;
          *(_WORD *)&pblend.BlendOp = 0;
          pblend.SourceConstantAlpha = a3;
          pblend.AlphaFormat = 0;
          if ( !UpdateLayeredWindow(v11, 0LL, 0LL, a2, hdcSrc, &pptSrc, 0, &pblend, 2u) )
            Error = ResultFromKnownLastError();
          SelectObject(hdcSrc, v10);
        }
        else
        {
          CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)this + 20);
        }
      }
      ReleaseDC(*((HWND *)this + 1), DC);
    }
    DeleteDC(hdcSrc);
  }
  return (unsigned int)Error;
}
