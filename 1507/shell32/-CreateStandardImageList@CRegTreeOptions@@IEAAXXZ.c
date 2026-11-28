/*
 * XREFs of ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x1802F796C
 * Callers:
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x1802F8A90 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x1802F9258 (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     ImageList_Create @ 0x180060FC0 (ImageList_Create.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     CreateMappedBitmap @ 0x180559FA4 (CreateMappedBitmap.c)
 *     ImageList_Add @ 0x18055A3D4 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18055A454 (ImageList_AddMasked.c)
 */

void __fastcall CRegTreeOptions::CreateStandardImageList(CRegTreeOptions *this)
{
  UINT v2; // ebx
  HWND v3; // rcx
  HDC CompatibleDC; // rdi
  HTHEME v5; // rsi
  HBITMAP v6; // r12
  int v7; // r13d
  __int64 v8; // r15
  HGDIOBJ v9; // rbx
  HBITMAP v10; // rbx
  HDC v11; // rax
  HDC v12; // r15
  HGDIOBJ v13; // rax
  int v14; // r13d
  __int64 v15; // rbx
  HBITMAP MappedBitmap; // rax
  HBITMAP v17; // [rsp+68h] [rbp-49h]
  HGDIOBJ h; // [rsp+70h] [rbp-41h]
  HGDIOBJ v19; // [rsp+78h] [rbp-39h]
  SIZE psz; // [rsp+80h] [rbp-31h] BYREF
  RECT pRect; // [rsp+88h] [rbp-29h] BYREF
  BITMAPINFO pbmi; // [rsp+98h] [rbp-19h] BYREF
  DTBGOPTS pOptions; // [rsp+C8h] [rbp+17h] BYREF

  v2 = 33;
  if ( (GetWindowLongW(*((HWND *)this + 4), -20) & 0x400000) != 0 )
    v2 = 40993;
  psz.cx = 16;
  v3 = (HWND)*((_QWORD *)this + 4);
  CompatibleDC = 0LL;
  psz.cy = 16;
  v5 = OpenThemeData(v3, L"Button");
  if ( v5 )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    if ( CompatibleDC )
      GetThemePartSize(v5, CompatibleDC, 3, 1, 0LL, TS_DRAW, &psz);
  }
  *((_QWORD *)this + 7) = ImageList_Create(psz.cx, psz.cy, v2, 5, 4);
  if ( !v5 )
  {
    MappedBitmap = CreateMappedBitmap(g_hinst, 210LL, 0, 0LL, 0);
    v10 = MappedBitmap;
    if ( !MappedBitmap )
      return;
    ImageList_AddMasked(*((HIMAGELIST *)this + 7), MappedBitmap, 0xFF000000);
    goto LABEL_20;
  }
  if ( CompatibleDC )
  {
    memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
    pbmi.bmiHeader.biCompression = 0;
    *(SIZE *)&pbmi.bmiHeader.biWidth = psz;
    pbmi.bmiHeader.biSize = 40;
    *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
    v6 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0LL, 0LL, 0);
    if ( v6 )
    {
      v7 = 0;
      pRect.left = 0;
      pRect.top = 0;
      *(SIZE *)&pRect.right = psz;
      v8 = 0LL;
      do
      {
        v9 = SelectObject(CompatibleDC, v6);
        SHFillRectClr(CompatibleDC, &pRect, 0LL);
        DrawThemeBackground(
          v5,
          CompatibleDC,
          *(_DWORD *)((char *)&unk_180694ED8 + v8),
          *(_DWORD *)((char *)&unk_180694EE8 + v8),
          &pRect,
          0LL);
        SelectObject(CompatibleDC, v9);
        ImageList_Add(*((HIMAGELIST *)this + 7), v6, 0LL);
        ++v7;
        v8 += 4LL;
      }
      while ( (unsigned __int64)v7 < 4 );
      v17 = CreateMappedBitmap(g_hinst, 211LL, 0, 0LL, 0);
      v10 = v17;
      if ( v17 )
      {
        v11 = CreateCompatibleDC(CompatibleDC);
        v12 = v11;
        if ( v11 )
        {
          v19 = SelectObject(v11, v17);
          v13 = SelectObject(CompatibleDC, v6);
          pOptions.dwSize = 24;
          h = v13;
          pOptions.dwFlags = 2;
          pOptions.rcClip = 0LL;
          SetStretchBltMode(CompatibleDC, 4);
          v14 = 0;
          v15 = 0LL;
          do
          {
            DrawThemeBackgroundEx(
              v5,
              v12,
              *(_DWORD *)((char *)&unk_180694ED8 + v15),
              *(_DWORD *)((char *)&unk_180694EE8 + v15),
              &pRect,
              &pOptions);
            SHFillRectClr(CompatibleDC, &pRect, 0LL);
            StretchBlt(CompatibleDC, 0, 0, psz.cx, psz.cy, v12, 0, 0, 16, 16, 0xCC0020u);
            ImageList_AddMasked(*((HIMAGELIST *)this + 7), v6, 0xFF000000);
            ++v14;
            v15 += 4LL;
          }
          while ( (unsigned __int64)v14 < 4 );
          SelectObject(CompatibleDC, h);
          SelectObject(v12, v19);
          DeleteDC(v12);
          v10 = v17;
        }
        else
        {
          ImageList_AddMasked(*((HIMAGELIST *)this + 7), v17, 0xFF000000);
        }
      }
      DeleteObject(v6);
LABEL_20:
      if ( v10 )
        DeleteObject(v10);
    }
  }
  if ( v5 )
  {
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    CloseThemeData(v5);
  }
}
