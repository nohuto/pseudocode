/*
 * XREFs of xxxDrawCaptionTemp
 * Callers:
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     NtUserDrawCaption
 *     NtUserDrawCaptionTemp
 *     xxxDrawCaptionBar
 * Callees:
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?FillCaptionGradient@@YAXPEAUHDC__@@PEBUtagRECT@@H@Z
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     ?GetWindowSmIcon@@YAPEAUtagCURSOR@@PEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _GetTextMetricsW
 *     _HasCaptionIcon
 *     DrawTextExWorker
 *     FillRect
 *     GetDpiMetricsForCurrentThread
 *     GetDpiServerInfoForCurrentThread
 *     GreExtTextOutW
 *     GreGetLayout
 *     GreGetTextAlign
 *     GreGetTextExtentW
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetTextAlign
 *     GreSetTextColor
 *     TextCopy
 *     xxxClientExtTextOutW
 *     xxxClientGetTextExtentPointW
 *     xxxGetWindowText
 */

__int64 __fastcall xxxDrawCaptionTemp(
        struct tagWND *a1,
        Gre::Base *a2,
        struct tagRECT *a3,
        __int64 a4,
        struct tagCURSOR *a5,
        __int64 a6,
        __int16 a7)
{
  struct tagCURSOR *WindowSmIcon; // r13
  LONG left; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // r15d
  __int64 v19; // rdx
  HBRUSH v20; // rax
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // rdx
  struct tagTHREADINFO *v23; // rbx
  unsigned __int64 v24; // rax
  __int64 v25; // r15
  int v26; // ecx
  int v27; // r13d
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rbx
  WCHAR *v34; // rdx
  LONG cx; // ebx
  int v36; // eax
  int v37; // edx
  unsigned int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  int WindowText; // eax
  __int16 v43; // cx
  int TextAlign; // eax
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  HBRUSH v49; // rax
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  __int64 v51; // rcx
  int v52; // edx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 DpiServerInfoForCurrentThread; // rax
  unsigned int Layout; // eax
  unsigned int v59; // ebx
  int v60; // r15d
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rcx
  int v64; // ebx
  __int64 v65; // rdx
  __int64 v66; // rcx
  int v67; // ebx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rdx
  struct _LARGE_UNICODE_STRING *StrName; // rax
  __int64 UserSessionState; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  int v82; // eax
  int v83; // edx
  WCHAR *SourceString; // [rsp+28h] [rbp-D8h]
  WCHAR *SourceStringa; // [rsp+28h] [rbp-D8h]
  int v86; // [rsp+40h] [rbp-C0h]
  HBRUSH v87; // [rsp+48h] [rbp-B8h]
  int v88; // [rsp+50h] [rbp-B0h]
  int v89; // [rsp+54h] [rbp-ACh]
  unsigned int v90; // [rsp+58h] [rbp-A8h]
  struct tagDRAWTEXTPARAMS v91; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v92; // [rsp+78h] [rbp-88h]
  int v93; // [rsp+80h] [rbp-80h]
  int v94; // [rsp+84h] [rbp-7Ch]
  int v95; // [rsp+88h] [rbp-78h]
  struct tagSIZE v96; // [rsp+90h] [rbp-70h] BYREF
  __int128 v97; // [rsp+98h] [rbp-68h] BYREF
  struct tagTHREADINFO *v98; // [rsp+A8h] [rbp-58h]
  _OWORD v99[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v100; // [rsp+E0h] [rbp-20h]
  int v101; // [rsp+E8h] [rbp-18h]
  char v102[512]; // [rsp+F0h] [rbp-10h] BYREF

  WindowSmIcon = a5;
  *(_QWORD *)&v91.cbSize = a6;
  left = a3->left;
  v92 = a4;
  v90 = 1;
  v88 = 0;
  v96 = 0LL;
  v89 = 0;
  if ( a3->right <= left )
  {
    return 0LL;
  }
  if ( a1
    && !a5
    && (unsigned int)HasCaptionIcon((__int64)a1)
    && (a7 & 2) == 0
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0 )
  {
    WindowSmIcon = GetWindowSmIcon(a1);
  }
  v86 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040) + 4572LL);
  v13 = a7 & 0x10;
  v93 = a7 & 1;
  if ( (a7 & 1) != 0 )
  {
    if ( (a7 & 0x10) != 0 )
    {
      v62 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 21040);
      if ( *(_WORD *)(v62 + 6996) >= 8u )
      {
        v63 = *(_QWORD *)(W32GetUserSessionState(v62, v61) + 21040);
        v64 = *(_DWORD *)(v63 + 4648);
        v62 = *(_QWORD *)(W32GetUserSessionState(v63, v65) + 21040);
        if ( v64 == *(_DWORD *)(v62 + 4568) )
        {
          v66 = *(_QWORD *)(W32GetUserSessionState(v62, v61) + 21040);
          v67 = *(_DWORD *)(v66 + 4648);
          v62 = *(_QWORD *)(W32GetUserSessionState(v66, v68) + 21040);
          if ( v67 != *(_DWORD *)(v62 + 4588) )
          {
            v69 = *(_QWORD *)(W32GetUserSessionState(v62, v61) + 21040);
            v15 = *(_DWORD *)(v69 + 4640);
            v71 = *(_QWORD *)(W32GetUserSessionState(v69, v70) + 21040);
            v18 = *(_DWORD *)(v71 + 4648);
            v20 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v71, v72) + 21040) + 4856LL);
            goto LABEL_11;
          }
        }
      }
      v73 = *(_QWORD *)(W32GetUserSessionState(v62, v61) + 21040);
      v15 = *(_DWORD *)(v73 + 4628);
      v75 = *(_QWORD *)(W32GetUserSessionState(v73, v74) + 21040);
      v18 = *(_DWORD *)(v75 + 4648);
      v87 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v75, v76) + 21040) + 4944LL);
LABEL_65:
      v86 = GreSetBkMode((__int64)a2, 1);
      goto LABEL_12;
    }
    v45 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 21040);
    v15 = *(_DWORD *)(v45 + 4604);
    v47 = *(_QWORD *)(W32GetUserSessionState(v45, v46) + 21040);
    v18 = *(_DWORD *)(v47 + 4576);
    v49 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v47, v48) + 21040) + 4712LL);
LABEL_63:
    v87 = v49;
    if ( (a7 & 0x20) == 0 )
    {
      goto LABEL_12;
    }
    v88 = 1;
    goto LABEL_65;
  }
  if ( (a7 & 0x10) == 0 )
  {
    v53 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 21040);
    v15 = *(_DWORD *)(v53 + 4644);
    v55 = *(_QWORD *)(W32GetUserSessionState(v53, v54) + 21040);
    v18 = *(_DWORD *)(v55 + 4580);
    v49 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v55, v56) + 21040) + 4720LL);
    goto LABEL_63;
  }
  v14 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 21040);
  v15 = *(_DWORD *)(v14 + 4640);
  v17 = *(_QWORD *)(W32GetUserSessionState(v14, v16) + 21040);
  v18 = *(_DWORD *)(v17 + 4628);
  v20 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v17, v19) + 21040) + 4816LL);
LABEL_11:
  v87 = v20;
LABEL_12:
  v94 = GreSetTextColor((__int64)a2, v15);
  v95 = GreSetBkColor((__int64)a2, v18);
  if ( WindowSmIcon && (a7 & 2) == 0 )
  {
    if ( (a7 & 4) != 0 )
    {
      Layout = GreGetLayout((__int64)a2);
      v59 = Layout;
      v60 = Layout & 1;
      if ( (Layout & 1) != 0 )
      {
        GreSetLayout((__int64)a2, 0xFFFFFFFFLL, Layout | 8);
      }
      DrawCaptionIcon(a2, a3, WindowSmIcon, v87, a7);
      if ( v60 )
      {
        GreSetLayout((__int64)a2, 0xFFFFFFFFLL, v59);
      }
    }
    else
    {
      a3->left += a3->bottom - a3->top;
    }
  }
  if ( (a7 & 8) == 0 )
  {
    goto LABEL_42;
  }
  v97 = 0LL;
  v21 = PtiCurrent();
  v22 = *(_QWORD *)&v91.cbSize;
  v23 = v21;
  v98 = v21;
  if ( !*(_QWORD *)&v91.cbSize )
  {
    if ( a1 )
    {
      if ( (a7 & 0x2000) == 0 )
      {
        WindowText = xxxGetWindowText(a1, v102);
LABEL_49:
        LODWORD(v25) = WindowText;
        v43 = 2 * WindowText;
LABEL_50:
        LOWORD(v97) = v43;
        *((_QWORD *)&v97 + 1) = v102;
        *(_QWORD *)&v91.cbSize = &v97;
        WORD1(v97) = v43 + 2;
        goto LABEL_18;
      }
      if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL) )
      {
        *(_OWORD *)&v91.cbSize = 0LL;
        StrName = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                    (struct tagWND *)((char *)a1 + 184),
                    (struct _LARGE_UNICODE_STRING *)&v91);
        WindowText = TextCopy((__int64)StrName, v102, 0xFFu);
        goto LABEL_49;
      }
    }
    *(_WORD *)v102 = 0;
    v43 = 0;
    LODWORD(v25) = 0;
    goto LABEL_50;
  }
  v24 = *(unsigned __int16 *)(*(_QWORD *)&v91.cbSize + 2LL) - 2LL;
  if ( v24 >= **(unsigned __int16 **)&v91.cbSize )
  {
    LOWORD(v24) = **(_WORD **)&v91.cbSize;
  }
  **(_WORD **)&v91.cbSize = v24;
  v25 = (unsigned __int16)v24 >> 1;
  *(_WORD *)(*(_QWORD *)(v22 + 8) + 2 * v25) = 0;
LABEL_18:
  if ( v92 )
  {
    v100 = 0LL;
    v101 = 0;
    memset(v99, 0, sizeof(v99));
    v92 = GreSelectFont(a2, v92);
    if ( (unsigned int)GetTextMetricsW((__int64)a2, (__int64)v99) )
    {
      v26 = v99[0];
    }
    else
    {
      v26 = *(_DWORD *)(GetDpiServerInfoForCurrentThread() + 40);
    }
    v27 = (a3->top + a3->bottom - v26) / 2;
  }
  else
  {
    if ( (a7 & 2) != 0 )
    {
      DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
      v51 = *((_QWORD *)DpiMetricsForCurrentThread + 5);
      v52 = *((_DWORD *)DpiMetricsForCurrentThread + 13);
    }
    else
    {
      DpiServerInfoForCurrentThread = GetDpiServerInfoForCurrentThread();
      v51 = *(_QWORD *)(DpiServerInfoForCurrentThread + 8);
      v52 = *(_DWORD *)(DpiServerInfoForCurrentThread + 20);
    }
    v27 = (a3->top + a3->bottom - v52) / 2;
    v92 = GreSelectFont(a2, v51);
  }
  if ( v88 )
  {
    FillCaptionGradient(a2, a3, v93);
  }
  else
  {
    FillRect((HDC)a2, a3, v87);
  }
  v31 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 21040);
  if ( v87 == *(HBRUSH *)(v31 + 4944) )
  {
    UserSessionState = W32GetUserSessionState(v31, v30);
    GreSetTextColor((__int64)a2, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4640LL));
    v81 = W32GetUserSessionState(v80, v79);
    GreSetBkColor((__int64)a2, *(_DWORD *)(*(_QWORD *)(v81 + 21040) + 4636LL));
  }
  v32 = CALL_LPK(v23);
  v33 = *(_QWORD *)&v91.cbSize;
  v34 = *(WCHAR **)(*(_QWORD *)&v91.cbSize + 8LL);
  if ( v32 )
  {
    xxxClientGetTextExtentPointW(a2, v34, v25, &v96);
  }
  else
  {
    GreGetTextExtentW((__int64)a2, v34, v25, &v96);
  }
  if ( a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x20) != 0 )
  {
    TextAlign = GreGetTextAlign((__int64)a2);
    v89 = GreSetTextAlign((__int64)a2, TextAlign | 0x100u);
  }
  if ( (a7 & 0x4000) != 0 )
  {
    goto LABEL_36;
  }
  cx = v96.cx;
  if ( (_DWORD)v25 && v96.cx > a3->right - a3->left - 2 )
  {
    v33 = *(_QWORD *)&v91.cbSize;
LABEL_36:
    *(_QWORD *)&v91.cbSize = 20LL;
    *(_QWORD *)&v91.iRightMargin = 0LL;
    v91.iLeftMargin = 2;
    if ( (a7 & 0x4000) != 0 )
    {
      v38 = 34853;
    }
    else if ( !a1 || (v38 = 34854, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x10) == 0) )
    {
      v38 = 34852;
    }
    DrawTextExWorker(a2, *(char **)(v33 + 8), v25, a3, v38, &v91);
    v90 = 0;
    goto LABEL_39;
  }
  if ( a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x10) != 0 )
  {
    v82 = CALL_LPK(v98);
    v83 = a3->right - cx - 2;
    SourceStringa = *(WCHAR **)(*(_QWORD *)&v91.cbSize + 8LL);
    if ( v82 )
    {
      xxxClientExtTextOutW(a2, v83, v27, 4, a3, SourceStringa, v25);
    }
    else
    {
      GreExtTextOutW((__int64)a2, v83, v27, 4, &a3->left, SourceStringa, v25);
    }
LABEL_51:
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x20) != 0 )
    {
      GreSetTextAlign((__int64)a2, v89);
    }
    goto LABEL_40;
  }
  v36 = CALL_LPK(v98);
  v37 = a3->left + 2;
  SourceString = *(WCHAR **)(*(_QWORD *)&v91.cbSize + 8LL);
  if ( v36 )
  {
    xxxClientExtTextOutW(a2, v37, v27, 4, a3, SourceString, v25);
  }
  else
  {
    GreExtTextOutW((__int64)a2, v37, v27, 4, &a3->left, SourceString, v25);
  }
LABEL_39:
  if ( a1 )
  {
    goto LABEL_51;
  }
LABEL_40:
  if ( v92 )
  {
    GreSelectFont(a2, v92);
  }
LABEL_42:
  GreSetTextColor((__int64)a2, v94);
  GreSetBkColor((__int64)a2, v95);
  if ( v87 == *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v40, v39) + 21040) + 4944LL) )
  {
    GreSetBkMode((__int64)a2, v86);
  }
  return v90;
}
