/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x18052C6BC
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@PEAPEAUHBITMAP__@@@Z @ 0x18052C97C (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@PEAPEAUHBITMAP_.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1801BD45C (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x18024B110 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 */

__int64 __fastcall GDIHelpers::AddBackgroundForIcon(
        HANDLE h,
        HBITMAP a2,
        LONG *a3,
        const struct tagSIZE *a4,
        const struct tagSIZE *a5,
        struct tagSIZE *a6)
{
  HDC CompatibleDC; // rax
  unsigned int LastErrorPreRelease; // r15d
  HDC v10; // rdi
  HDC v11; // rax
  HDC v12; // rbx
  void *v13; // r14
  const char *v14; // r9
  HBITMAP v15; // rax
  HBITMAP v16; // r13
  HGDIOBJ v17; // r14
  LONG cx; // r10d
  const struct tagRECT *cy; // r8
  LONG v20; // eax
  int v21; // r11d
  int v22; // r9d
  BLENDFUNCTION ftn[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct tagSIZE *v25; // [rsp+68h] [rbp-98h]
  HGDIOBJ v26; // [rsp+70h] [rbp-90h]
  const struct tagSIZE *v27; // [rsp+78h] [rbp-88h]
  const struct tagSIZE *v28; // [rsp+80h] [rbp-80h]
  HBITMAP v29; // [rsp+88h] [rbp-78h]
  void *ppvBits; // [rsp+90h] [rbp-70h] BYREF
  _BYTE pv[4]; // [rsp+98h] [rbp-68h] BYREF
  int wSrc; // [rsp+9Ch] [rbp-64h]
  int hSrc; // [rsp+A0h] [rbp-60h]
  RECT rcSrc; // [rsp+B8h] [rbp-48h] BYREF
  BITMAPINFO pbmi; // [rsp+C8h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v28 = a5;
  v25 = a6;
  v27 = a4;
  v29 = a2;
  CompatibleDC = CreateCompatibleDC(0LL);
  LastErrorPreRelease = 0;
  v10 = CompatibleDC;
  if ( CompatibleDC )
  {
    v11 = CreateCompatibleDC(CompatibleDC);
    v12 = v11;
    if ( v11 )
    {
      v26 = SelectObject(v11, h);
      v13 = v26;
      if ( GetObjectW(h, 32, pv) )
      {
        pbmi.bmiHeader.biSize = 44;
        memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
        pbmi.bmiHeader.biWidth = *a3;
        pbmi.bmiHeader.biHeight = a3[1];
        *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
        v15 = CreateDIBSection(v10, &pbmi, 0, &ppvBits, 0LL, 0);
        *(_QWORD *)&ftn[0].BlendOp = v15;
        v16 = v15;
        if ( v15 )
        {
          v17 = SelectObject(v10, v15);
          cx = v27->cx;
          cy = (const struct tagRECT *)(unsigned int)v27->cy;
          rcSrc.left = (*a3 - v27->cx) / 2;
          v20 = a3[1] - (_DWORD)cy;
          rcSrc.right = cx + rcSrc.left;
          rcSrc.top = v20 / 2;
          rcSrc.bottom = (_DWORD)cy + v20 / 2;
          GDIHelpers::FillRectARGB(v10, &rcSrc, cy, *(_DWORD *)v29);
          v21 = hSrc;
          v22 = wSrc;
          ftn[0] = (BLENDFUNCTION)33488896;
          if ( v28->cx < wSrc )
            v22 = v28->cx;
          if ( v28->cy < hSrc )
            v21 = v28->cy;
          GdiAlphaBlend(v10, (*a3 - v22) / 2, (a3[1] - v21) / 2, v22, v21, v12, 0, 0, wSrc, hSrc, ftn[0]);
          *(_QWORD *)&ftn[0].BlendOp = 0LL;
          *v25 = (struct tagSIZE)v16;
          SelectObject(v10, v17);
          v13 = v26;
        }
        else
        {
          LastErrorPreRelease = -2147024882;
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x18D,
            (__int64)"shell\\inc\\gdihelpers.h",
            (const char *)0x8007000ELL);
        }
        CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)ftn);
      }
      else
      {
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x181,
                                (__int64)"shell\\inc\\gdihelpers.h",
                                v14);
      }
      SelectObject(v12, v13);
      DeleteDC(v12);
    }
    else
    {
      LastErrorPreRelease = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x17B,
        (__int64)"shell\\inc\\gdihelpers.h",
        (const char *)0x8007000ELL);
    }
    DeleteDC(v10);
  }
  else
  {
    LastErrorPreRelease = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x178,
      (__int64)"shell\\inc\\gdihelpers.h",
      (const char *)0x8007000ELL);
  }
  return LastErrorPreRelease;
}
