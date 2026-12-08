/*
 * XREFs of xxxDrawCaptionBar
 * Callers:
 *     xxxDrawWindowFrame
 *     xxxDWP_DoNCActivate
 *     xxxRealDefWindowProc
 *     xxxRedrawTitle
 * Callees:
 *     __security_check_cookie
 *     BitBltSysBmp
 *     DrawEdge
 *     DrawFrame
 *     GetAppCompatFlags2
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetOemBitmapInfoForDpi
 *     GetRect
 *     GetResizeBorderWidthForDpi
 *     GetWindowBorders
 *     GetWindowDpiLastNotify
 *     GetWindowFrameMetricForDpi
 *     GreBitBltInternal
 *     GrePatBlt
 *     GrePolyPatBlt
 *     IS_UI_LANGID
 *     IsVisible
 *     PrepareHDCBITSBitmap
 *     SetOrClrWF
 *     xxxDrawCaptionTemp
 *     xxxMNCanClose
 */

char __fastcall xxxDrawCaptionBar(struct tagWND *a1, Gre::Base *a2, __int16 a3)
{
  char v3; // bl
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r15d
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r13d
  char v19; // dl
  unsigned int v20; // edi
  char v21; // al
  char v22; // al
  __int64 v23; // rcx
  __int16 WindowDpiLastNotify; // ax
  UINT v25; // eax
  int DpiDependentMetric; // eax
  __int64 v27; // rdx
  int v28; // r15d
  UINT v29; // eax
  int v30; // ebx
  UINT v31; // eax
  int v32; // eax
  LONG v33; // edx
  UINT DpiForSystem; // eax
  BOOL v35; // ecx
  UINT v36; // eax
  __int64 v37; // rcx
  int WindowFrameMetricForDpi; // ebx
  UINT v39; // r8d
  __int64 v40; // rdx
  __int64 v41; // rcx
  UINT v42; // eax
  int v43; // eax
  unsigned __int16 v44; // r15
  int v45; // r15d
  int v46; // r13d
  int v47; // ecx
  int v48; // edx
  __int64 v49; // rdx
  UINT v50; // eax
  __int64 v51; // rdx
  int v52; // ebx
  int v53; // ebx
  __int64 v54; // rax
  int v55; // eax
  __int64 v56; // r13
  __int16 *OemBitmapInfoForDpi; // r15
  __int64 v58; // rdx
  __int64 v59; // rcx
  LONG v61; // [rsp+20h] [rbp-99h]
  unsigned __int16 v62; // [rsp+60h] [rbp-59h]
  int v63; // [rsp+64h] [rbp-55h]
  int v64; // [rsp+64h] [rbp-55h]
  int v65; // [rsp+64h] [rbp-55h]
  int v66; // [rsp+68h] [rbp-51h]
  __int16 v68; // [rsp+70h] [rbp-49h]
  __int64 v69; // [rsp+78h] [rbp-41h]
  __int64 v70; // [rsp+80h] [rbp-39h]
  __int64 v71; // [rsp+88h] [rbp-31h]
  LONG left; // [rsp+90h] [rbp-29h] BYREF
  int v73; // [rsp+94h] [rbp-25h]
  int v74; // [rsp+98h] [rbp-21h]
  int v75; // [rsp+9Ch] [rbp-1Dh]
  __int64 v76; // [rsp+A0h] [rbp-19h]
  LONG right; // [rsp+A8h] [rbp-11h]
  int v78; // [rsp+ACh] [rbp-Dh]
  int v79; // [rsp+B0h] [rbp-9h]
  int v80; // [rsp+B4h] [rbp-5h]
  __int64 v81; // [rsp+B8h] [rbp-1h]
  tagRECT qrc; // [rsp+C0h] [rbp+7h] BYREF

  v66 = 0;
  v3 = a3;
  v71 = 0LL;
  qrc = 0LL;
  if ( (a3 & 0x800) == 0 )
  {
    LODWORD(v6) = IsVisible((__int64)a1);
    if ( !(_DWORD)v6 )
    {
      return v6;
    }
  }
  GetRect(a1, (__int64)&qrc, 34);
  if ( !*(_DWORD *)(W32GetUserSessionState(v8, v7) + 44400) )
  {
    v10 = *(_DWORD *)(W32GetUserSessionState(v10, v9) + 68148) & 0x80000010;
    if ( (_DWORD)v10 == -2147483632 )
    {
      v11 = v3 & 1;
      if ( (v3 & 1) != 0 )
      {
        v12 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 21040) + 4912LL);
      }
      else
      {
        v12 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 21040) + 4920LL);
      }
      v68 = 1;
      goto LABEL_8;
    }
  }
  v68 = 0;
  v11 = v3 & 1;
  if ( (v3 & 1) == 0 )
  {
    v68 = 0;
    v12 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 21040) + 4720LL);
LABEL_8:
    v69 = v12;
    goto LABEL_9;
  }
  v13 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 21040) + 4712LL);
  v69 = v13;
LABEL_9:
  v14 = *((_QWORD *)a1 + 5);
  v15 = *(_DWORD *)(v14 + 288) & 0xF;
  if ( v15 == 3 )
  {
    v62 = (*(_DWORD *)(v14 + 288) >> 8) & 0x1FF;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v14 + 232) & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
  }
  else
  {
    if ( v15
      || (v54 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) == 0
      || (*(_DWORD *)(**(_QWORD **)(v54 + 8) + 64LL) & 1) == 0 )
    {
      v62 = *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
      goto LABEL_11;
    }
    WindowDpiLastNotify = 96;
  }
  v62 = WindowDpiLastNotify;
LABEL_11:
  v16 = xxxMNCanClose(a1, v13);
  v17 = *((_QWORD *)a1 + 5);
  v18 = 8;
  v19 = *(_BYTE *)(v17 + 30);
  v20 = v16 == 0 ? 0x10 : 0;
  v21 = *(_BYTE *)(v17 + 31);
  if ( (v19 & 1) != 0 )
  {
    if ( (v21 & 1) != 0 )
    {
      v20 |= 2u;
    }
  }
  else
  {
    v20 |= 8u;
  }
  if ( (v19 & 2) != 0 )
  {
    v22 = v21 & 0x20;
    if ( v22 )
    {
      v20 |= 1u;
      goto LABEL_43;
    }
  }
  else
  {
    v20 |= 4u;
    v22 = v21 & 0x20;
  }
  if ( v22 )
  {
LABEL_43:
    if ( a3 < 0 )
    {
      DrawEdge((HDC)a2, &qrc, 5u, 0x200Fu);
      DrawFrame((__int64)a2, &qrc.left, 1, 120);
      ++qrc.left;
      --qrc.right;
      ++qrc.top;
    }
    else
    {
      qrc.left += 3;
      qrc.right -= 3;
      qrc.top += 3;
    }
    DpiForSystem = GetDpiForSystem();
    qrc.bottom = qrc.top + GetDpiDependentMetric(13, DpiForSystem);
    v71 = GreSelectBrush((__int64)a2, v69);
    goto LABEL_36;
  }
  if ( (*(_BYTE *)(v17 + 25) & 3) == 0 || (*(_BYTE *)(v17 + 20) & 8) != 0 )
  {
    v63 = 48;
    v70 = 4744LL;
  }
  else
  {
    v63 = 120;
    v70 = 4816LL;
  }
  if ( a3 < 0 )
  {
    v36 = GetDpiForSystem();
    WindowFrameMetricForDpi = GetWindowFrameMetricForDpi(v37, v36);
    v6 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v6 + 25) & 1) != 0 )
    {
      v39 = 5;
    }
    else
    {
      if ( (*(_BYTE *)(v6 + 26) & 2) == 0 )
      {
LABEL_55:
        v40 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v40 + 30) & 4) != 0
          || WindowFrameMetricForDpi > 0
          && (v49 = *(unsigned int *)(v40 + 28),
              LOBYTE(v6) = (v49 & 0x40000) == 0,
              (((v49 & 0xC00000) != 12582912) & (unsigned __int8)v6) == 0)
          && (LODWORD(v6) = GetAppCompatFlags2(39168LL, v49), (v6 & 0x30000000) == 0) )
        {
          v50 = GetDpiForSystem();
          v52 = GetResizeBorderWidthForDpi(v50, v51) + WindowFrameMetricForDpi;
          LOBYTE(v6) = DrawFrame((__int64)a2, &qrc.left, v52, 8 * (v11 ^ 1u) + 80);
          v53 = -v52;
          qrc.left -= v53;
          qrc.right += v53;
          qrc.top -= v53;
          qrc.bottom += v53;
        }
        v41 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v41 + 30) & 0xC0) != 0 || (*(_BYTE *)(v41 + 24) & 1) != 0 )
        {
          LOBYTE(v6) = DrawFrame((__int64)a2, &qrc.left, 1, v63);
          ++qrc.left;
          --qrc.right;
          ++qrc.top;
          --qrc.bottom;
        }
        goto LABEL_20;
      }
      v39 = 2;
    }
    LOBYTE(v6) = DrawEdge((HDC)a2, &qrc, v39, 0x200Fu);
    goto LABEL_55;
  }
  LODWORD(v6) = -(int)GetWindowBorders(*(_DWORD *)(v17 + 28), *(_DWORD *)(v17 + 24));
  qrc.left -= v6;
  qrc.right += v6;
  qrc.top -= v6;
  qrc.bottom += v6;
LABEL_20:
  v23 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v23 + 16) & 8) == 0 )
  {
    return v6;
  }
  if ( *(char *)(v23 + 24) < 0 )
  {
    v20 |= 0x20u;
    v42 = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(24, v42);
    v66 = 41;
  }
  else
  {
    v25 = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(13, v25);
  }
  qrc.bottom = qrc.top + DpiDependentMetric;
  v73 = qrc.top + DpiDependentMetric;
  left = qrc.left;
  v74 = qrc.right - qrc.left;
  v75 = 1;
  v76 = *(_QWORD *)(v70 + *(_QWORD *)(W32GetUserSessionState((unsigned int)qrc.left, v27) + 21040));
  GrePolyPatBlt((__int64)a2, 15728673, (struct _POLYPATBLT *)&left, 1);
  GreSelectBrush((__int64)a2, v69);
LABEL_36:
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) == 0 )
  {
    goto LABEL_50;
  }
  v28 = 1;
  v29 = GetDpiForSystem();
  v30 = GetDpiDependentMetric(12, v29);
  v31 = GetDpiForSystem();
  v32 = GetDpiDependentMetric(23, v31);
  v64 = v32;
  if ( (a3 & 0x1000) != 0 )
  {
    if ( v20 )
    {
      if ( v20 != 12 )
      {
        qrc.bottom -= 2;
        v61 = qrc.bottom - (qrc.top + 2);
        qrc.top += 2;
        qrc.right -= 2;
        GrePatBlt(a2, qrc.right, qrc.top, 2, v61, 15728673);
        v43 = v66;
        if ( (v20 & 0x10) != 0 )
        {
          v43 = v66 + 3;
          v66 += 3;
        }
        v44 = v62;
        qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(v43, v62) + 4);
        BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v66, 1);
        if ( (v20 & 0xC) != 12 && (v20 & 0x20) == 0 )
        {
          qrc.right -= 2;
          GrePatBlt(a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
          if ( (v20 & 2) != 0 )
          {
            v45 = 8;
          }
          else
          {
            v45 = (v20 & 8) != 0 ? 17 : 14;
          }
          qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(v45, v62) + 4);
          BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v45, 1);
          if ( (v20 & 1) == 0 )
          {
            v18 = (v20 & 4) != 0 ? 7 : 4;
          }
          v44 = v62;
          qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(v18, v62) + 4);
          BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v18, 1);
          qrc.right -= 2;
          GrePatBlt(a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
          v46 = 3;
        }
        else
        {
          v46 = 1;
        }
        if ( (v20 & 0x1C) != 0 && (v20 & 0x20) == 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
        {
          qrc.right -= 2;
          GrePatBlt(a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
          qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(11, v44) + 4);
          BitBltSysBmp((__int64)a2, qrc.right, qrc.top, 11, 1);
          ++v46;
        }
        v47 = qrc.top - 2;
        v48 = qrc.bottom + 2;
        left = qrc.right;
        right = qrc.right;
        qrc.top -= 2;
        if ( (v20 & 0x20) != 0 )
        {
          v30 = v64;
        }
        qrc.bottom += 2;
        v73 = v47;
        v75 = 2;
        v76 = 0LL;
        v74 = v46 * v30;
        v79 = v46 * v30;
        v78 = v48 - 2;
        v80 = 2;
        v81 = 0LL;
        GrePolyPatBlt((__int64)a2, 15728673, (struct _POLYPATBLT *)&left, 2);
        if ( v71 )
        {
          GreSelectBrush((__int64)a2, v71);
        }
        goto LABEL_50;
      }
      v55 = v30 + 2;
    }
    else
    {
      v55 = 3 * v30;
    }
    v65 = v55;
    v56 = PrepareHDCBITSBitmap(0LL);
    if ( v56 )
    {
      OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi((unsigned int)!(a3 & 1) + 39, v62);
      qrc.right -= v65;
      GreBitBltInternal(
        a2,
        qrc.right,
        qrc.top,
        v65,
        OemBitmapInfoForDpi[3],
        v56,
        *OemBitmapInfoForDpi + OemBitmapInfoForDpi[2] - v65 - v30,
        OemBitmapInfoForDpi[1],
        0xCC0020u,
        0,
        0);
      if ( v20 )
      {
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
        {
          qrc.right += 2 - v30;
          GreBitBltInternal(
            a2,
            qrc.right,
            qrc.top,
            v30,
            OemBitmapInfoForDpi[3],
            v56,
            OemBitmapInfoForDpi[2] + *OemBitmapInfoForDpi - v30,
            OemBitmapInfoForDpi[1],
            0xCC0020u,
            0,
            0);
          if ( ((unsigned int)IS_UI_LANGID()
             || *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v59, v58) + 21040) + 7012LL) == 1037)
            && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0 )
          {
            GreBitBltInternal(
              a2,
              qrc.right - 2,
              qrc.top + 2,
              v30 - 4,
              OemBitmapInfoForDpi[3] - 4,
              v56,
              OemBitmapInfoForDpi[2] + *OemBitmapInfoForDpi - v30 + 2,
              OemBitmapInfoForDpi[1] + 2,
              0x80CC0020,
              0,
              0);
          }
        }
      }
    }
    goto LABEL_50;
  }
  if ( !v20 || (v20 & 0xC) != 12 && (v20 & 0x20) == 0 )
  {
    v33 = qrc.right;
    v28 = 3;
  }
  else
  {
    v33 = qrc.right - 2;
    qrc.right -= 2;
    if ( v20 == 12 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
      {
        v28 = 2;
      }
      goto LABEL_48;
    }
  }
  if ( (v20 & 0x20) == 0 )
  {
LABEL_48:
    v32 = v30;
  }
  qrc.right = v33 - v28 * v32;
LABEL_50:
  LOBYTE(v6) = a3;
  if ( (a3 & 0xC) != 0 )
  {
    v35 = xxxDrawCaptionTemp(a1, a2, &qrc, 0LL, 0LL, 0LL, a3 | (unsigned __int16)((32 * v68) | (v20 >> 4) & 2)) == 0;
    LOBYTE(v6) = SetOrClrWF(v35, a1, 0x708u, 1);
  }
  return v6;
}
