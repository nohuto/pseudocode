/*
 * XREFs of ?_Grab@CScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z @ 0x18056F5B4
 * Callers:
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1805700A8 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1801BD45C (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall CScreenShooter::_Grab(const struct Geometry::CRect *a1, HBITMAP *a2)
{
  HDC hdcSrc; // rsi
  signed int Error; // edi
  HDC CompatibleDC; // rbx
  int v7; // r12d
  int cy; // r13d
  HBITMAP v9; // rbp
  HGDIOBJ v10; // rax
  int x1; // [rsp+30h] [rbp-58h]
  int y1; // [rsp+38h] [rbp-50h]
  HBITMAP CompatibleBitmap; // [rsp+98h] [rbp+10h] BYREF
  HGDIOBJ h; // [rsp+A0h] [rbp+18h]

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
    v9 = CompatibleBitmap;
    if ( !CompatibleBitmap )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_12;
    }
    v10 = SelectObject(CompatibleDC, v9);
    y1 = *((_DWORD *)a1 + 1);
    x1 = *(_DWORD *)a1;
    h = v10;
    if ( BitBlt(CompatibleDC, 0, 0, v7, cy, hdcSrc, x1, y1, 0xCC0020u) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_11:
        SelectObject(CompatibleDC, h);
LABEL_12:
        CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&CompatibleBitmap);
        goto LABEL_13;
      }
    }
    CompatibleBitmap = 0LL;
    *a2 = v9;
    goto LABEL_11;
  }
LABEL_13:
  ReleaseDC(0LL, hdcSrc);
  if ( CompatibleDC )
    DeleteDC(CompatibleDC);
  return (unsigned int)Error;
}
