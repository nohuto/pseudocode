/*
 * XREFs of ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x180462E2C
 * Callers:
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180463390 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x1804637D0 (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     ImageList_Create @ 0x18007674C (ImageList_Create.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     CreateMappedBitmap @ 0x18057B328 (CreateMappedBitmap.c)
 *     ImageList_Add @ 0x18057B448 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18057B4B8 (ImageList_AddMasked.c)
 */

void __fastcall CRegTreeOptions::CreateStandardImageList(CRegTreeOptions *this)
{
  LONG WindowLongW; // eax
  HWND v3; // rcx
  HDC CompatibleDC; // rdi
  int v5; // ebx
  HTHEME v6; // rsi
  HINSTANCE v7; // rcx
  struct _COLORMAP *v8; // r9
  HBITMAP v9; // r12
  unsigned int v10; // r15d
  HGDIOBJ v11; // rbx
  HINSTANCE v12; // rcx
  struct _COLORMAP *v13; // r9
  HBITMAP v14; // rbx
  HDC v15; // rax
  HDC v16; // r15
  HGDIOBJ v17; // rax
  unsigned int i; // ebx
  HBITMAP v19; // rax
  int prc; // [rsp+20h] [rbp-A9h]
  int prca; // [rsp+20h] [rbp-A9h]
  HGDIOBJ h; // [rsp+60h] [rbp-69h]
  HGDIOBJ v23; // [rsp+68h] [rbp-61h]
  HBITMAP MappedBitmap; // [rsp+70h] [rbp-59h]
  SIZE psz; // [rsp+78h] [rbp-51h] BYREF
  RECT pRect; // [rsp+80h] [rbp-49h] BYREF
  BITMAPINFO pbmi; // [rsp+90h] [rbp-39h] BYREF
  DTBGOPTS pOptions; // [rsp+C0h] [rbp-9h] BYREF

  WindowLongW = GetWindowLongW(*((HWND *)this + 4), -20);
  v3 = (HWND)*((_QWORD *)this + 4);
  psz.cx = 16;
  psz.cy = 16;
  CompatibleDC = 0LL;
  v5 = (WindowLongW & 0x400000) != 0 ? 0xA000 : 0;
  v6 = OpenThemeData(v3, L"Button");
  if ( v6 )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    if ( CompatibleDC )
      GetThemePartSize(v6, CompatibleDC, 3, 1, 0LL, TS_DRAW, &psz);
  }
  *((_QWORD *)this + 7) = ImageList_Create(psz.cx, psz.cy, v5 + 33, 5, 4);
  if ( v6 )
  {
    if ( !CompatibleDC )
      goto LABEL_22;
    *(SIZE *)&pbmi.bmiHeader.biWidth = psz;
    memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
    pbmi.bmiHeader.biSize = 40;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    v9 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0LL, 0LL, 0);
    if ( !v9 )
      goto LABEL_21;
    v10 = 0;
    *(SIZE *)&pRect.right = psz;
    *(_QWORD *)&pRect.left = 0LL;
    do
    {
      v11 = SelectObject(CompatibleDC, v9);
      SHFillRectClr(CompatibleDC, &pRect, 0LL);
      DrawThemeBackground(v6, CompatibleDC, dword_180676BE0[v10], dword_180676BF0[v10], &pRect, 0LL);
      SelectObject(CompatibleDC, v11);
      ImageList_Add(*((HIMAGELIST *)this + 7), v9, 0LL);
      ++v10;
    }
    while ( v10 < 4 );
    MappedBitmap = CreateMappedBitmap(v12, 211LL, 0, v13, prca);
    v14 = MappedBitmap;
    if ( MappedBitmap )
    {
      v15 = CreateCompatibleDC(CompatibleDC);
      v16 = v15;
      if ( v15 )
      {
        v23 = SelectObject(v15, MappedBitmap);
        v17 = SelectObject(CompatibleDC, v9);
        pOptions.dwSize = 24;
        h = v17;
        pOptions.dwFlags = 2;
        pOptions.rcClip = 0LL;
        SetStretchBltMode(CompatibleDC, 4);
        for ( i = 0; i < 4; ++i )
        {
          DrawThemeBackgroundEx(v6, v16, dword_180676BE0[i], dword_180676BF0[i], &pRect, &pOptions);
          SHFillRectClr(CompatibleDC, &pRect, 0LL);
          StretchBlt(CompatibleDC, 0, 0, psz.cx, psz.cy, v16, 0, 0, 16, 16, 0xCC0020u);
          ImageList_AddMasked(*((HIMAGELIST *)this + 7), v9, 0xFF000000);
        }
        SelectObject(CompatibleDC, h);
        SelectObject(v16, v23);
        DeleteDC(v16);
        v14 = MappedBitmap;
      }
      else
      {
        ImageList_AddMasked(*((HIMAGELIST *)this + 7), MappedBitmap, 0xFF000000);
      }
    }
    DeleteObject(v9);
    if ( !v14 )
    {
LABEL_21:
      DeleteDC(CompatibleDC);
      goto LABEL_22;
    }
  }
  else
  {
    v19 = CreateMappedBitmap(v7, 210LL, 0, v8, prc);
    v14 = v19;
    if ( !v19 )
      return;
    ImageList_AddMasked(*((HIMAGELIST *)this + 7), v19, 0xFF000000);
  }
  DeleteObject(v14);
  if ( !v6 )
    return;
  if ( CompatibleDC )
    goto LABEL_21;
LABEL_22:
  CloseThemeData(v6);
}
