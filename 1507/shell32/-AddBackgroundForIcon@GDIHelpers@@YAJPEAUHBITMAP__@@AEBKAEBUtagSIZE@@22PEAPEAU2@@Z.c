/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x180395628
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x180395FB0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x18021B884 (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18031B494 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x180395BB0 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 */

__int64 __fastcall GDIHelpers::AddBackgroundForIcon(
        HANDLE h,
        _DWORD *a2,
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
  struct tagSIZE v16; // r13
  HGDIOBJ v17; // r14
  LONG cx; // r10d
  const struct tagRECT *cy; // r8
  int v20; // eax
  int v21; // r11d
  int v22; // r9d
  unsigned int hSection; // [rsp+20h] [rbp-E0h]
  bool offset; // [rsp+28h] [rbp-D8h]
  HGDIOBJ v26; // [rsp+68h] [rbp-98h]
  void *ppvBits; // [rsp+88h] [rbp-78h] BYREF
  BLENDFUNCTION ftn[2]; // [rsp+90h] [rbp-70h] BYREF
  HDC__ rcSrc; // [rsp+98h] [rbp-68h] BYREF
  int v32; // [rsp+9Ch] [rbp-64h]
  int v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A4h] [rbp-5Ch]
  BITMAPINFO pbmi; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE pv[4]; // [rsp+D8h] [rbp-28h] BYREF
  int wSrc; // [rsp+DCh] [rbp-24h]
  int hSrc; // [rsp+E0h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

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
        v16 = (struct tagSIZE)v15;
        if ( v15 )
        {
          v17 = SelectObject(v10, v15);
          cx = a4->cx;
          cy = (const struct tagRECT *)(unsigned int)a4->cy;
          rcSrc.unused = (*a3 - a4->cx) / 2;
          v20 = a3[1] - (_DWORD)cy;
          v33 = cx + rcSrc.unused;
          v32 = v20 / 2;
          v34 = (_DWORD)cy + v20 / 2;
          GDIHelpers::FillRectARGB(v10, &rcSrc, cy, *a2, hSection, offset);
          v21 = hSrc;
          v22 = wSrc;
          ftn[0] = (BLENDFUNCTION)33488896;
          if ( a5->cx < wSrc )
            v22 = a5->cx;
          if ( a5->cy < hSrc )
            v21 = a5->cy;
          GdiAlphaBlend(v10, (*a3 - v22) / 2, (a3[1] - v21) / 2, v22, v21, v12, 0, 0, wSrc, hSrc, ftn[0]);
          *(_QWORD *)&ftn[0].BlendOp = 0LL;
          *a6 = v16;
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
