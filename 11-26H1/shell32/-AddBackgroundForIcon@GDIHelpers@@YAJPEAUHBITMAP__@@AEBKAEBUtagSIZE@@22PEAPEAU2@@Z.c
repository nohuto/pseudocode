/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803EE70C
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803EEE54 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x180074214 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1803EEBC4 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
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
  HDC v10; // rdi
  unsigned int LastError; // esi
  HDC v12; // rax
  HDC v13; // rbx
  HGDIOBJ v14; // r15
  const char *v15; // r9
  LONG v16; // eax
  HBITMAP v17; // rax
  HBITMAP v18; // rsi
  HGDIOBJ v19; // rax
  LONG cx; // r10d
  const struct tagRECT *cy; // r8
  void *v22; // r14
  int v23; // r10d
  int v24; // r9d
  unsigned int hSection; // [rsp+20h] [rbp-C9h]
  bool offset; // [rsp+28h] [rbp-C1h]
  BLENDFUNCTION ftn[2]; // [rsp+60h] [rbp-89h] BYREF
  HBITMAP v29; // [rsp+68h] [rbp-81h]
  const struct tagSIZE *v30; // [rsp+70h] [rbp-79h]
  struct tagSIZE *v31; // [rsp+78h] [rbp-71h]
  void *ppvBits; // [rsp+80h] [rbp-69h] BYREF
  HDC__ v33; // [rsp+88h] [rbp-61h] BYREF
  int v34; // [rsp+8Ch] [rbp-5Dh]
  int v35; // [rsp+90h] [rbp-59h]
  int v36; // [rsp+94h] [rbp-55h]
  BITMAPINFO pbmi; // [rsp+98h] [rbp-51h] BYREF
  _OWORD pv[2]; // [rsp+C8h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+4Fh]

  v30 = a5;
  v31 = a6;
  v29 = a2;
  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  if ( CompatibleDC )
  {
    v12 = CreateCompatibleDC(CompatibleDC);
    v13 = v12;
    if ( v12 )
    {
      memset(pv, 0, sizeof(pv));
      v14 = SelectObject(v12, h);
      if ( GetObjectW(h, 32, pv) )
      {
        v16 = *a3;
        memset(&pbmi.bmiHeader.biWidth, 0, 40);
        pbmi.bmiHeader.biWidth = v16;
        pbmi.bmiHeader.biHeight = a3[1];
        pbmi.bmiHeader.biSize = 44;
        *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
        ppvBits = 0LL;
        v17 = CreateDIBSection(v10, &pbmi, 0, &ppvBits, 0LL, 0);
        *(_QWORD *)&ftn[0].BlendOp = v17;
        v18 = v17;
        if ( v17 )
        {
          v19 = SelectObject(v10, v17);
          cx = a4->cx;
          cy = (const struct tagRECT *)(unsigned int)a4->cy;
          v22 = v19;
          v33.unused = (*a3 - a4->cx) / 2;
          LODWORD(v19) = a3[1] - (_DWORD)cy;
          v35 = cx + v33.unused;
          v34 = (int)v19 / 2;
          v36 = (_DWORD)cy + (int)v19 / 2;
          GDIHelpers::FillRectARGB(v10, &v33, cy, *(_DWORD *)v29, hSection, offset);
          v23 = DWORD2(pv[0]);
          v24 = DWORD1(pv[0]);
          ftn[0] = (BLENDFUNCTION)33488896;
          if ( v30->cx < SDWORD1(pv[0]) )
            v24 = v30->cx;
          if ( v30->cy < SDWORD2(pv[0]) )
            v23 = v30->cy;
          GdiAlphaBlend(
            v10,
            (*a3 - v24) / 2,
            (a3[1] - v23) / 2,
            v24,
            v23,
            v13,
            0,
            0,
            SDWORD1(pv[0]),
            SDWORD2(pv[0]),
            ftn[0]);
          *(_QWORD *)&ftn[0].BlendOp = 0LL;
          *v31 = (struct tagSIZE)v18;
          SelectObject(v10, v22);
          CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)ftn);
          SelectObject(v13, v14);
          DeleteDC(v13);
          LastError = 0;
          goto LABEL_15;
        }
        LastError = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18D,
          (int)"shell\\inc\\GDIHelpers.h",
          (const char *)0x8007000ELL);
        CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)ftn);
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x181,
                      (__int64)"shell\\inc\\GDIHelpers.h",
                      v15);
      }
      SelectObject(v13, v14);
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
LABEL_15:
    DeleteDC(v10);
    return LastError;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x178, (int)"shell\\inc\\GDIHelpers.h", (const char *)0x8007000ELL);
  return LastError;
}
