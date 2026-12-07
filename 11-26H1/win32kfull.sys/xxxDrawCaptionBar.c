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
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r15d
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // r13d
  char v23; // dl
  unsigned int v24; // edi
  char v25; // al
  char v26; // al
  __int64 v27; // rcx
  __int16 WindowDpiLastNotify; // ax
  UINT v29; // eax
  int DpiDependentMetric; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // r15d
  UINT v35; // eax
  int v36; // ebx
  UINT v37; // eax
  int v38; // eax
  LONG v39; // edx
  UINT DpiForSystem; // eax
  BOOL v41; // ecx
  UINT v42; // eax
  __int64 v43; // rcx
  int WindowFrameMetricForDpi; // ebx
  UINT v45; // r8d
  __int64 v46; // rdx
  __int64 v47; // rcx
  UINT v48; // eax
  int v49; // eax
  unsigned __int16 v50; // r15
  int v51; // r15d
  int v52; // r13d
  int v53; // ecx
  int v54; // edx
  __int64 v55; // rdx
  UINT v56; // eax
  __int64 v57; // rdx
  unsigned int v58; // ebx
  int v59; // ebx
  __int64 v60; // rax
  int v61; // eax
  __int64 v62; // r13
  __int16 *OemBitmapInfoForDpi; // r15
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r9
  LONG v69; // [rsp+20h] [rbp-99h]
  unsigned __int16 v70; // [rsp+60h] [rbp-59h]
  unsigned int v71; // [rsp+64h] [rbp-55h]
  int v72; // [rsp+64h] [rbp-55h]
  int v73; // [rsp+64h] [rbp-55h]
  int v74; // [rsp+68h] [rbp-51h]
  __int16 v76; // [rsp+70h] [rbp-49h]
  __int64 v77; // [rsp+78h] [rbp-41h]
  __int64 v78; // [rsp+80h] [rbp-39h]
  __int64 v79; // [rsp+88h] [rbp-31h]
  LONG left; // [rsp+90h] [rbp-29h] BYREF
  int v81; // [rsp+94h] [rbp-25h]
  int v82; // [rsp+98h] [rbp-21h]
  int v83; // [rsp+9Ch] [rbp-1Dh]
  __int64 v84; // [rsp+A0h] [rbp-19h]
  LONG right; // [rsp+A8h] [rbp-11h]
  int v86; // [rsp+ACh] [rbp-Dh]
  int v87; // [rsp+B0h] [rbp-9h]
  int v88; // [rsp+B4h] [rbp-5h]
  __int64 v89; // [rsp+B8h] [rbp-1h]
  tagRECT qrc; // [rsp+C0h] [rbp+7h] BYREF

  v74 = 0;
  v3 = a3;
  v79 = 0LL;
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
  if ( !*(_DWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 44400) )
  {
    v12 = *(_DWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 68148) & 0x80000010;
    if ( (_DWORD)v12 == -2147483632 )
    {
      v15 = v3 & 1;
      if ( (v3 & 1) != 0 )
      {
        v16 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 21040) + 4912LL);
      }
      else
      {
        v16 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 21040) + 4920LL);
      }
      v76 = 1;
      goto LABEL_8;
    }
  }
  v76 = 0;
  v15 = v3 & 1;
  if ( (v3 & 1) == 0 )
  {
    v76 = 0;
    v16 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 21040) + 4720LL);
LABEL_8:
    v77 = v16;
    goto LABEL_9;
  }
  v17 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 21040) + 4712LL);
  v77 = v17;
LABEL_9:
  v18 = *((_QWORD *)a1 + 5);
  v19 = *(_DWORD *)(v18 + 288) & 0xF;
  if ( v19 == 3 )
  {
    v70 = (*(_DWORD *)(v18 + 288) >> 8) & 0x1FF;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v18 + 232) & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
  }
  else
  {
    if ( v19
      || (v60 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) == 0
      || (*(_DWORD *)(**(_QWORD **)(v60 + 8) + 64LL) & 1) == 0 )
    {
      v70 = *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
      goto LABEL_11;
    }
    WindowDpiLastNotify = 96;
  }
  v70 = WindowDpiLastNotify;
LABEL_11:
  v20 = xxxMNCanClose(a1, v17);
  v21 = *((_QWORD *)a1 + 5);
  v22 = 8;
  v23 = *(_BYTE *)(v21 + 30);
  v24 = v20 == 0 ? 0x10 : 0;
  v25 = *(_BYTE *)(v21 + 31);
  if ( (v23 & 1) != 0 )
  {
    if ( (v25 & 1) != 0 )
    {
      v24 |= 2u;
    }
  }
  else
  {
    v24 |= 8u;
  }
  if ( (v23 & 2) != 0 )
  {
    v26 = v25 & 0x20;
    if ( v26 )
    {
      v24 |= 1u;
      goto LABEL_43;
    }
  }
  else
  {
    v24 |= 4u;
    v26 = v25 & 0x20;
  }
  if ( v26 )
  {
LABEL_43:
    if ( a3 < 0 )
    {
      DrawEdge((HDC)a2, &qrc, 5u, 0x200Fu);
      DrawFrame((__int64)a2, &qrc.left, 1LL, 120LL);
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
    v79 = GreSelectBrush((__int64)a2, v77);
    goto LABEL_36;
  }
  if ( (*(_BYTE *)(v21 + 25) & 3) == 0 || (*(_BYTE *)(v21 + 20) & 8) != 0 )
  {
    v71 = 48;
    v78 = 4744LL;
  }
  else
  {
    v71 = 120;
    v78 = 4816LL;
  }
  if ( a3 < 0 )
  {
    v42 = GetDpiForSystem();
    WindowFrameMetricForDpi = GetWindowFrameMetricForDpi(v43, v42);
    v6 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v6 + 25) & 1) != 0 )
    {
      v45 = 5;
    }
    else
    {
      if ( (*(_BYTE *)(v6 + 26) & 2) == 0 )
      {
LABEL_55:
        v46 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v46 + 30) & 4) != 0
          || WindowFrameMetricForDpi > 0
          && (v55 = *(unsigned int *)(v46 + 28),
              LOBYTE(v6) = (v55 & 0x40000) == 0,
              (((v55 & 0xC00000) != 12582912) & (unsigned __int8)v6) == 0)
          && (LODWORD(v6) = GetAppCompatFlags2(39168LL, v55), (v6 & 0x30000000) == 0) )
        {
          v56 = GetDpiForSystem();
          v58 = GetResizeBorderWidthForDpi(v56, v57) + WindowFrameMetricForDpi;
          LOBYTE(v6) = DrawFrame((__int64)a2, &qrc.left, v58, 8 * (v15 ^ 1u) + 80);
          v59 = -v58;
          qrc.left -= v59;
          qrc.right += v59;
          qrc.top -= v59;
          qrc.bottom += v59;
        }
        v47 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v47 + 30) & 0xC0) != 0 || (*(_BYTE *)(v47 + 24) & 1) != 0 )
        {
          LOBYTE(v6) = DrawFrame((__int64)a2, &qrc.left, 1LL, v71);
          ++qrc.left;
          --qrc.right;
          ++qrc.top;
          --qrc.bottom;
        }
        goto LABEL_20;
      }
      v45 = 2;
    }
    LOBYTE(v6) = DrawEdge((HDC)a2, &qrc, v45, 0x200Fu);
    goto LABEL_55;
  }
  LODWORD(v6) = -(int)GetWindowBorders(*(_DWORD *)(v21 + 28), *(_DWORD *)(v21 + 24));
  qrc.left -= v6;
  qrc.right += v6;
  qrc.top -= v6;
  qrc.bottom += v6;
LABEL_20:
  v27 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v27 + 16) & 8) == 0 )
  {
    return v6;
  }
  if ( *(char *)(v27 + 24) < 0 )
  {
    v24 |= 0x20u;
    v48 = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(24, v48);
    v74 = 41;
  }
  else
  {
    v29 = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(13, v29);
  }
  qrc.bottom = qrc.top + DpiDependentMetric;
  v81 = qrc.top + DpiDependentMetric;
  left = qrc.left;
  v82 = qrc.right - qrc.left;
  v83 = 1;
  v84 = *(_QWORD *)(v78 + *(_QWORD *)(W32GetUserSessionState((unsigned int)qrc.left, v31, v32, v33) + 21040));
  GrePolyPatBlt((__int64)a2, 15728673, (struct _POLYPATBLT *)&left, 1);
  GreSelectBrush((__int64)a2, v77);
LABEL_36:
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) == 0 )
  {
    goto LABEL_50;
  }
  v34 = 1;
  v35 = GetDpiForSystem();
  v36 = GetDpiDependentMetric(12, v35);
  v37 = GetDpiForSystem();
  v38 = GetDpiDependentMetric(23, v37);
  v72 = v38;
  if ( (a3 & 0x1000) != 0 )
  {
    if ( v24 )
    {
      if ( v24 != 12 )
      {
        qrc.bottom -= 2;
        v69 = qrc.bottom - (qrc.top + 2);
        qrc.top += 2;
        qrc.right -= 2;
        GrePatBlt(a2, qrc.right, qrc.top, 2, v69, 15728673);
        v49 = v74;
        if ( (v24 & 0x10) != 0 )
        {
          v49 = v74 + 3;
          v74 += 3;
        }
        v50 = v70;
        qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(v49, v70) + 4);
        BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v74, 1);
        if ( (v24 & 0xC) != 12 && (v24 & 0x20) == 0 )
        {
          qrc.right -= 2;
          GrePatBlt(a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
          if ( (v24 & 2) != 0 )
          {
            v51 = 8;
          }
          else
          {
            v51 = (v24 & 8) != 0 ? 17 : 14;
          }
          qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(v51, v70) + 4);
          BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v51, 1);
          if ( (v24 & 1) == 0 )
          {
            v22 = (v24 & 4) != 0 ? 7 : 4;
          }
          v50 = v70;
          qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(v22, v70) + 4);
          BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v22, 1);
          qrc.right -= 2;
          GrePatBlt(a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
          v52 = 3;
        }
        else
        {
          v52 = 1;
        }
        if ( (v24 & 0x1C) != 0 && (v24 & 0x20) == 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
        {
          qrc.right -= 2;
          GrePatBlt(a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
          qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(11, v50) + 4);
          BitBltSysBmp((__int64)a2, qrc.right, qrc.top, 11, 1);
          ++v52;
        }
        v53 = qrc.top - 2;
        v54 = qrc.bottom + 2;
        left = qrc.right;
        right = qrc.right;
        qrc.top -= 2;
        if ( (v24 & 0x20) != 0 )
        {
          v36 = v72;
        }
        qrc.bottom += 2;
        v81 = v53;
        v83 = 2;
        v84 = 0LL;
        v82 = v52 * v36;
        v87 = v52 * v36;
        v86 = v54 - 2;
        v88 = 2;
        v89 = 0LL;
        GrePolyPatBlt((__int64)a2, 15728673, (struct _POLYPATBLT *)&left, 2);
        if ( v79 )
        {
          GreSelectBrush((__int64)a2, v79);
        }
        goto LABEL_50;
      }
      v61 = v36 + 2;
    }
    else
    {
      v61 = 3 * v36;
    }
    v73 = v61;
    v62 = PrepareHDCBITSBitmap(0LL);
    if ( v62 )
    {
      OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi((unsigned int)!(a3 & 1) + 39, v70);
      qrc.right -= v73;
      GreBitBltInternal(
        a2,
        qrc.right,
        qrc.top,
        v73,
        OemBitmapInfoForDpi[3],
        v62,
        *OemBitmapInfoForDpi + OemBitmapInfoForDpi[2] - v73 - v36,
        OemBitmapInfoForDpi[1],
        0xCC0020u,
        0,
        0);
      if ( v24 )
      {
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
        {
          qrc.right += 2 - v36;
          GreBitBltInternal(
            a2,
            qrc.right,
            qrc.top,
            v36,
            OemBitmapInfoForDpi[3],
            v62,
            OemBitmapInfoForDpi[2] + *OemBitmapInfoForDpi - v36,
            OemBitmapInfoForDpi[1],
            0xCC0020u,
            0,
            0);
          if ( ((unsigned int)IS_UI_LANGID()
             || *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v65, v64, v66, v67) + 21040) + 7012LL) == 1037)
            && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0 )
          {
            GreBitBltInternal(
              a2,
              qrc.right - 2,
              qrc.top + 2,
              v36 - 4,
              OemBitmapInfoForDpi[3] - 4,
              v62,
              OemBitmapInfoForDpi[2] + *OemBitmapInfoForDpi - v36 + 2,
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
  if ( !v24 || (v24 & 0xC) != 12 && (v24 & 0x20) == 0 )
  {
    v39 = qrc.right;
    v34 = 3;
  }
  else
  {
    v39 = qrc.right - 2;
    qrc.right -= 2;
    if ( v24 == 12 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
      {
        v34 = 2;
      }
      goto LABEL_48;
    }
  }
  if ( (v24 & 0x20) == 0 )
  {
LABEL_48:
    v38 = v36;
  }
  qrc.right = v39 - v34 * v38;
LABEL_50:
  LOBYTE(v6) = a3;
  if ( (a3 & 0xC) != 0 )
  {
    v41 = xxxDrawCaptionTemp(a1, a2, &qrc, 0LL, 0LL, 0LL, a3 | (unsigned __int16)((32 * v76) | (v24 >> 4) & 2)) == 0;
    LOBYTE(v6) = SetOrClrWF(v41, a1, 0x708u, 1);
  }
  return v6;
}
