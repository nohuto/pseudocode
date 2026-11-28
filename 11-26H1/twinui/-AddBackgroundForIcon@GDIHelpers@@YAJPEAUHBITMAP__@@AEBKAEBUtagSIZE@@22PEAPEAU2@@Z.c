/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x18037CC5C
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x18037D1B0 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1800C70D8 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x1800F7608 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@PEAUHBITMAP__@@@Z @ 0x18010306C (--0-$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@PEAUHBITMAP__@@@Z.c)
 *     ??1?$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180104978 (--1-$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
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
  unsigned int LastError; // r14d
  HDC v11; // rdi
  HDC v12; // rax
  HDC v13; // rbx
  const char *v14; // r9
  LONG v15; // eax
  HBITMAP v16; // rax
  HBITMAP v17; // rsi
  LONG v18; // ecx
  LONG v19; // eax
  int v20; // r9d
  const struct tagRECT *v21; // r8
  LONG cy; // r10d
  LONG cx; // r9d
  unsigned int v24; // eax
  bool v25; // cc
  BLENDFUNCTION ftn[2]; // [rsp+60h] [rbp-A0h] BYREF
  void *ppvBits; // [rsp+68h] [rbp-98h] BYREF
  HBITMAP v29; // [rsp+70h] [rbp-90h]
  struct tagSIZE *v30; // [rsp+78h] [rbp-88h]
  HDC v31[2]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD pv[2]; // [rsp+90h] [rbp-70h] BYREF
  HDC v33[2]; // [rsp+B0h] [rbp-50h] BYREF
  RECT v34; // [rsp+C0h] [rbp-40h] BYREF
  BITMAPINFO pbmi; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v30 = a6;
  v29 = a2;
  CompatibleDC = CreateCompatibleDC(0LL);
  LastError = 0;
  v11 = CompatibleDC;
  if ( CompatibleDC )
  {
    v12 = CreateCompatibleDC(CompatibleDC);
    v13 = v12;
    if ( v12 )
    {
      Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::AutoSelectObject<HBITMAP__ *>(v31, v12, h);
      memset(pv, 0, sizeof(pv));
      if ( GetObjectW(h, 32, pv) )
      {
        v15 = *a3;
        memset(&pbmi.bmiHeader.biWidth, 0, 40);
        pbmi.bmiHeader.biWidth = v15;
        pbmi.bmiHeader.biHeight = a3[1];
        pbmi.bmiHeader.biSize = 44;
        *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
        ppvBits = 0LL;
        v16 = CreateDIBSection(v11, &pbmi, 0, &ppvBits, 0LL, 0);
        *(_QWORD *)&ftn[0].BlendOp = v16;
        v17 = v16;
        if ( v16 )
        {
          Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::AutoSelectObject<HBITMAP__ *>(v33, v11, v16);
          v34.left = (*a3 - a4->cx) / 2;
          v18 = a4->cx + v34.left;
          v34.top = (a3[1] - a4->cy) / 2;
          v19 = a4->cy + v34.top;
          v34.right = v18;
          v20 = *(_DWORD *)v29;
          v34.bottom = v19;
          GDIHelpers::FillRectARGB(v11, &v34, v21, v20);
          cy = DWORD2(pv[0]);
          cx = DWORD1(pv[0]);
          v24 = a3[1];
          if ( a5->cx < SDWORD1(pv[0]) )
            cx = a5->cx;
          v25 = a5->cy < SDWORD2(pv[0]);
          ftn[0] = (BLENDFUNCTION)33488896;
          if ( v25 )
            cy = a5->cy;
          GdiAlphaBlend(
            v11,
            (*a3 - cx) / 2,
            (int)(v24 - cy) / 2,
            cx,
            cy,
            v13,
            0,
            0,
            SDWORD1(pv[0]),
            SDWORD2(pv[0]),
            ftn[0]);
          *(_QWORD *)&ftn[0].BlendOp = 0LL;
          *v30 = (struct tagSIZE)v17;
          Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::~AutoSelectObject<HBITMAP__ *>((__int64)v33);
        }
        else
        {
          LastError = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18D,
            (int)"shell\\inc\\GDIHelpers.h",
            (const char *)0x8007000ELL);
        }
        CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)ftn);
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x181,
                      (unsigned int)"shell\\inc\\GDIHelpers.h",
                      v14);
      }
      Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::~AutoSelectObject<HBITMAP__ *>((__int64)v31);
      DeleteDC(v13);
    }
    else
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (int)"shell\\inc\\GDIHelpers.h",
        (const char *)0x8007000ELL);
    }
    DeleteDC(v11);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (int)"shell\\inc\\GDIHelpers.h",
      (const char *)0x8007000ELL);
  }
  return LastError;
}
