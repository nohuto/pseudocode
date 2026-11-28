/*
 * XREFs of ?_Grab@ScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z @ 0x180125B50
 * Callers:
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x180126830 (-_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x1800F7608 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall ScreenShooter::_Grab(const struct Geometry::CRect *a1, HBITMAP *a2)
{
  HDC hdcSrc; // rbp
  signed int Error; // esi
  HDC CompatibleDC; // rbx
  int v7; // r13d
  HBITMAP v8; // rdi
  HGDIOBJ v9; // r12
  int cy; // [rsp+98h] [rbp+10h]
  HBITMAP CompatibleBitmap; // [rsp+A0h] [rbp+18h] BYREF

  *a2 = 0LL;
  hdcSrc = GetDC(0LL);
  if ( !hdcSrc )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  CompatibleDC = CreateCompatibleDC(hdcSrc);
  if ( CompatibleDC || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v7 = *((_DWORD *)a1 + 2) - *(_DWORD *)a1;
    cy = *((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1);
    CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v7, cy);
    v8 = CompatibleBitmap;
    if ( !CompatibleBitmap )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_12;
    }
    v9 = SelectObject(CompatibleDC, v8);
    if ( BitBlt(CompatibleDC, 0, 0, v7, cy, hdcSrc, *(_DWORD *)a1, *((_DWORD *)a1 + 1), 0xCC0020u) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_11:
        SelectObject(CompatibleDC, v9);
LABEL_12:
        CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&CompatibleBitmap);
        goto LABEL_13;
      }
    }
    CompatibleBitmap = 0LL;
    *a2 = v8;
    goto LABEL_11;
  }
LABEL_13:
  ReleaseDC(0LL, hdcSrc);
  if ( CompatibleDC )
    DeleteDC(CompatibleDC);
  return (unsigned int)Error;
}
