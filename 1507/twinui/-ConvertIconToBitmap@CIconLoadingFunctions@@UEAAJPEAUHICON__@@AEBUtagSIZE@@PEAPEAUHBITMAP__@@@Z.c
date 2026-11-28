/*
 * XREFs of ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18007D580
 * Callers:
 *     ?_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z @ 0x18007D070 (-_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z.c)
 *     ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z @ 0x18007D1F0 (-RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIco.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18005B554 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x18007D850 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 *     _GetProcFromComCtl32 @ 0x1800F1EC4 (_GetProcFromComCtl32.c)
 *     CreateBitmapFromIcon @ 0x18012CA14 (CreateBitmapFromIcon.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CIconLoadingFunctions::ConvertIconToBitmap(
        CIconLoadingFunctions *this,
        HICON a2,
        const struct tagSIZE *a3,
        HBITMAP *a4)
{
  HICON v4; // r15
  LONG cx; // r12d
  HBITMAP v6; // rbx
  HBITMAP *v7; // r13
  HBITMAP hbmColor; // rsi
  bool v9; // r14
  signed int Error; // edi
  unsigned __int64 v11; // r15
  char *v12; // rax
  char *lpvBits; // r13
  size_t v14; // rax
  HDC v15; // rdi
  int v16; // ecx
  _BYTE *v17; // rax
  int v18; // eax
  int v19; // ecx
  signed int BitmapFromIcon; // eax
  CTileHost *v21; // rdi
  __int64 v22; // rax
  __int64 v24; // rdx
  HBITMAP v26; // [rsp+48h] [rbp-91h] BYREF
  HICON v27; // [rsp+50h] [rbp-89h]
  ICONINFO piconinfo; // [rsp+58h] [rbp-81h] BYREF
  HDC hDC; // [rsp+78h] [rbp-61h]
  char pv[4]; // [rsp+80h] [rbp-59h] BYREF
  unsigned __int32 v31; // [rsp+84h] [rbp-55h]
  UINT cLines; // [rsp+88h] [rbp-51h]
  __int16 v33; // [rsp+90h] [rbp-49h]
  __int16 v34; // [rsp+92h] [rbp-47h]
  char v35[4]; // [rsp+A0h] [rbp-39h] BYREF
  int v36; // [rsp+A4h] [rbp-35h]
  int v37; // [rsp+A8h] [rbp-31h]
  tagBITMAPINFO bmi; // [rsp+C0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  *a4 = 0LL;
  v4 = a2;
  cx = a3->cx;
  v6 = 0LL;
  v27 = a2;
  v7 = a4;
  v26 = 0LL;
  if ( !GetIconInfo(a2, &piconinfo) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_44;
  }
  hbmColor = piconinfo.hbmColor;
  v9 = 0;
  if ( piconinfo.hbmColor )
  {
    if ( GetObjectW(piconinfo.hbmColor, 32, pv) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_19:
        hbmColor = piconinfo.hbmColor;
        goto LABEL_20;
      }
    }
    if ( v33 == 1 && v34 == 32 )
    {
      v11 = cLines * (unsigned __int64)v31;
      if ( v11 <= 0xFFFFFFFF && is_mul_ok((unsigned int)v11, 4uLL) )
      {
        v12 = (char *)CoTaskMemAlloc(4LL * (unsigned int)v11);
        lpvBits = v12;
        if ( v12 )
        {
          v14 = CTCoAllocPolicy::_CoTaskMemSize(v12);
          memset_0(lpvBits, 0, v14);
          hDC = GetDC(0LL);
          v15 = hDC;
          if ( hDC )
          {
            memset_0(&bmi, 0, sizeof(bmi));
            bmi.bmiHeader.biCompression = 0;
            bmi.bmiHeader.biWidth = v31;
            bmi.bmiHeader.biSize = 40;
            bmi.bmiHeader.biHeight = cLines;
            *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
            if ( GetDIBits(v15, hbmColor, 0, cLines, lpvBits, &bmi, 0) )
            {
              Error = 0;
              v9 = 0;
              v16 = 0;
              if ( (int)v11 > 0 )
              {
                v17 = lpvBits + 3;
                do
                {
                  if ( v9 )
                    break;
                  v9 = *v17 != 0;
                  ++v16;
                  v17 += 4;
                }
                while ( v16 < (int)v11 );
              }
            }
            else
            {
              Error = -2147467259;
            }
            ReleaseDC(0LL, hDC);
          }
          else
          {
            Error = -2147467259;
          }
          CoTaskMemFree_0(lpvBits);
        }
        else
        {
          Error = -2147024882;
        }
        v4 = v27;
        v7 = a4;
      }
      else
      {
        v4 = v27;
        Error = -2147024362;
      }
    }
    goto LABEL_19;
  }
  Error = 0;
LABEL_20:
  if ( Error < 0 )
    goto LABEL_30;
  if ( !v9 )
  {
    BitmapFromIcon = CreateBitmapFromIcon(v4, (__int64)&v26);
LABEL_28:
    v6 = v26;
    Error = BitmapFromIcon;
    goto LABEL_29;
  }
  if ( GetObjectW(hbmColor, 32, v35) )
  {
    Error = 0;
LABEL_24:
    v18 = v36;
    v19 = v37;
    goto LABEL_25;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_24;
  v18 = 0;
  v19 = 0;
LABEL_25:
  if ( Error >= 0 )
  {
    if ( cx == v18 && v18 == v19 )
    {
      v6 = piconinfo.hbmColor;
      piconinfo.hbmColor = 0LL;
      goto LABEL_32;
    }
    BitmapFromIcon = _ScaleBitmap(piconinfo.hbmColor, cx, &v26);
    goto LABEL_28;
  }
LABEL_29:
  hbmColor = piconinfo.hbmColor;
LABEL_30:
  if ( hbmColor )
    DeleteObject(hbmColor);
LABEL_32:
  DeleteObject(piconinfo.hbmMask);
  if ( Error < 0 )
  {
LABEL_44:
    v24 = 41LL;
    goto LABEL_58;
  }
  v21 = qword_18072CC60;
  if ( qword_18072CC60 == (CTileHost *)-1LL )
  {
    GetProcFromComCtl32(&qword_18072CC60, 392LL);
    v21 = qword_18072CC60;
  }
  if ( v21 )
    v22 = ((__int64 (__fastcall *)(HBITMAP, _QWORD))v21)(v6, 0LL);
  else
    v22 = 0LL;
  if ( v22 )
  {
    *v7 = (HBITMAP)v22;
    Error = 0;
    goto LABEL_39;
  }
  Error = -2147024882;
  v24 = 43LL;
LABEL_58:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v24,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
    (const char *)(unsigned int)Error);
LABEL_39:
  if ( v6 )
    DeleteObject(v6);
  return (unsigned int)Error;
}
