/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
  BLENDFUNCTION ftn[2]; // [rsp+60h] [rbp-89h] BYREF
  HBITMAP v27; // [rsp+68h] [rbp-81h]
  const struct tagSIZE *v28; // [rsp+70h] [rbp-79h]
  struct tagSIZE *v29; // [rsp+78h] [rbp-71h]
  void *ppvBits; // [rsp+80h] [rbp-69h] BYREF
  RECT v31; // [rsp+88h] [rbp-61h] BYREF
  BITMAPINFO pbmi; // [rsp+98h] [rbp-51h] BYREF
  _OWORD pv[2]; // [rsp+C8h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+4Fh]

  v28 = a5;
  v29 = a6;
  v27 = a2;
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
          v31.left = (*a3 - a4->cx) / 2;
          LODWORD(v19) = a3[1] - (_DWORD)cy;
          v31.right = cx + v31.left;
          v31.top = (int)v19 / 2;
          v31.bottom = (_DWORD)cy + (int)v19 / 2;
          GDIHelpers::FillRectARGB(v10, &v31, cy, *(_DWORD *)v27);
          v23 = DWORD2(pv[0]);
          v24 = DWORD1(pv[0]);
          ftn[0] = (BLENDFUNCTION)33488896;
          if ( v28->cx < SDWORD1(pv[0]) )
          {
            v24 = v28->cx;
          }
          if ( v28->cy < SDWORD2(pv[0]) )
          {
            v23 = v28->cy;
          }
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
          *v29 = (struct tagSIZE)v18;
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
          397LL,
          (__int64)"shell\\inc\\GDIHelpers.h",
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
      wil::details::in1diag3::Return_Hr(retaddr, 379LL, (__int64)"shell\\inc\\GDIHelpers.h", (const char *)0x8007000ELL);
    }
LABEL_15:
    DeleteDC(v10);
    return LastError;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(retaddr, 376LL, (__int64)"shell\\inc\\GDIHelpers.h", (const char *)0x8007000ELL);
  return LastError;
}
