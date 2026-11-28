/*
 * XREFs of ?_CreateMirroredBitmap@@YAPEAUHBITMAP__@@PEAU1@HHPEBII@Z @ 0x1801D6EE8
 * Callers:
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z @ 0x180443C1C (-ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateColorBitmap@@YAPEAUHBITMAP__@@HH@Z @ 0x1804448D4 (-_CreateColorBitmap@@YAPEAUHBITMAP__@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=2
HBITMAP __fastcall _CreateMirroredBitmap(HBITMAP h, int a2, int a3, const unsigned int *a4)
{
  HBITMAP v5; // r14
  HDC DC; // rax
  HDC v7; // rsi
  HDC CompatibleDC; // rbx
  HDC v9; // rdi
  HBITMAP ColorBitmap; // rax
  HGDIOBJ v11; // r12
  HGDIOBJ v12; // r13
  int x1; // r15d
  int v14; // ecx
  HDC v18; // [rsp+68h] [rbp-59h]
  __int128 pv; // [rsp+80h] [rbp-41h] BYREF
  __int128 v20; // [rsp+90h] [rbp-31h]
  void *ppvBits; // [rsp+A0h] [rbp-21h] BYREF
  BITMAPINFO pbmi; // [rsp+A8h] [rbp-19h] BYREF

  v5 = 0LL;
  pv = 0LL;
  v20 = 0LL;
  if ( h && (GetObjectW(h, 32, &pv) || ResultFromKnownLastError() >= 0) )
  {
    DC = GetDC(0LL);
    v7 = DC;
    v18 = DC;
    if ( DC )
    {
      CompatibleDC = CreateCompatibleDC(DC);
      if ( CompatibleDC || ResultFromKnownLastError() >= 0 )
      {
        v9 = CreateCompatibleDC(v7);
        if ( v9 || ResultFromKnownLastError() >= 0 )
        {
          if ( WORD1(v20) == 32 )
          {
            ppvBits = 0LL;
            pbmi.bmiHeader.biSize = 40;
            *(_QWORD *)&pbmi.bmiHeader.biWidth = *(_QWORD *)((char *)&pv + 4);
            *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
            memset(&pbmi.bmiHeader.biCompression, 0, 28);
            ColorBitmap = CreateDIBSection(v7, &pbmi, 0, &ppvBits, 0LL, 0);
          }
          else
          {
            ColorBitmap = _CreateColorBitmap(SDWORD1(pv), SDWORD2(pv));
          }
          v5 = ColorBitmap;
          if ( ColorBitmap || ResultFromKnownLastError() >= 0 )
          {
            v11 = SelectObject(CompatibleDC, h);
            v12 = SelectObject(v9, v5);
            if ( a2 )
            {
              x1 = 0;
              v14 = DWORD1(pv);
              if ( SDWORD1(pv) > 0 )
              {
                do
                {
                  BitBlt(v9, v14 - a3 - x1, 0, a3, SDWORD2(pv), CompatibleDC, x1, 0, 0xCC0020u);
                  x1 += a3;
                  v14 = DWORD1(pv);
                }
                while ( x1 < SDWORD1(pv) );
                v7 = v18;
              }
            }
            else
            {
              StretchBlt(
                v9,
                0,
                0,
                SDWORD1(pv),
                SDWORD2(pv),
                CompatibleDC,
                SDWORD1(pv),
                0,
                -DWORD1(pv),
                SDWORD2(pv),
                0xCC0020u);
            }
            SelectObject(CompatibleDC, v11);
            SelectObject(v9, v12);
          }
        }
        if ( v9 )
          DeleteDC(v9);
      }
      ReleaseDC(0LL, v7);
      if ( CompatibleDC )
        DeleteDC(CompatibleDC);
    }
  }
  return v5;
}
