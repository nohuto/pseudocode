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
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  int v22; // r15d
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  HBRUSH v26; // rax
  struct tagTHREADINFO *v27; // rax
  __int64 v28; // rdx
  struct tagTHREADINFO *v29; // rbx
  unsigned __int64 v30; // rax
  __int64 v31; // r15
  __int64 v32; // r9
  int v33; // ecx
  int v34; // r13d
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  int v43; // eax
  __int64 v44; // rbx
  WCHAR *v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  LONG cx; // ebx
  int v50; // eax
  int v51; // edx
  unsigned int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  int WindowText; // eax
  __int16 v59; // cx
  int TextAlign; // eax
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // r9
  HBRUSH v69; // rax
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  __int64 v71; // rcx
  int v72; // edx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 DpiServerInfoForCurrentThread; // rax
  unsigned int Layout; // eax
  unsigned int v83; // ebx
  int v84; // r15d
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // r9
  __int64 v89; // rcx
  int v90; // ebx
  __int64 v91; // rdx
  __int64 v92; // r8
  __int64 v93; // r9
  __int64 v94; // rcx
  int v95; // ebx
  __int64 v96; // rdx
  __int64 v97; // r8
  __int64 v98; // r9
  __int64 v99; // rcx
  __int64 v100; // rdx
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // r8
  __int64 v110; // r9
  __int64 v111; // rcx
  __int64 v112; // rdx
  __int64 v113; // r8
  __int64 v114; // r9
  struct _LARGE_UNICODE_STRING *StrName; // rax
  __int64 UserSessionState; // rax
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // r8
  __int64 v120; // r9
  __int64 v121; // rax
  int v122; // eax
  int v123; // edx
  WCHAR *SourceString; // [rsp+28h] [rbp-D8h]
  WCHAR *SourceStringa; // [rsp+28h] [rbp-D8h]
  int v126; // [rsp+40h] [rbp-C0h]
  HBRUSH v127; // [rsp+48h] [rbp-B8h]
  int v128; // [rsp+50h] [rbp-B0h]
  int v129; // [rsp+54h] [rbp-ACh]
  unsigned int v130; // [rsp+58h] [rbp-A8h]
  struct tagDRAWTEXTPARAMS v131; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v132; // [rsp+78h] [rbp-88h]
  int v133; // [rsp+80h] [rbp-80h]
  int v134; // [rsp+84h] [rbp-7Ch]
  int v135; // [rsp+88h] [rbp-78h]
  struct tagSIZE v136; // [rsp+90h] [rbp-70h] BYREF
  __int128 v137; // [rsp+98h] [rbp-68h] BYREF
  struct tagTHREADINFO *v138; // [rsp+A8h] [rbp-58h]
  _OWORD v139[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v140; // [rsp+E0h] [rbp-20h]
  int v141; // [rsp+E8h] [rbp-18h]
  char v142[512]; // [rsp+F0h] [rbp-10h] BYREF

  WindowSmIcon = a5;
  *(_QWORD *)&v131.cbSize = a6;
  left = a3->left;
  v132 = a4;
  v130 = 1;
  v128 = 0;
  v136 = 0LL;
  v129 = 0;
  if ( a3->right <= left )
  {
    return 0LL;
  }
  if ( a1
    && !a5
    && (unsigned int)HasCaptionIcon((__int64)a1, (__int64)a2, (__int64)a3, a4)
    && (a7 & 2) == 0
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0 )
  {
    WindowSmIcon = GetWindowSmIcon(a1);
  }
  v126 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040) + 4572LL);
  v15 = a7 & 0x10;
  v133 = a7 & 1;
  if ( (a7 & 1) != 0 )
  {
    if ( (a7 & 0x10) != 0 )
    {
      v86 = *(_QWORD *)(W32GetUserSessionState(v15, v12, v13, v14) + 21040);
      if ( *(_WORD *)(v86 + 6996) >= 8u )
      {
        v89 = *(_QWORD *)(W32GetUserSessionState(v86, v85, v87, v88) + 21040);
        v90 = *(_DWORD *)(v89 + 4648);
        v86 = *(_QWORD *)(W32GetUserSessionState(v89, v91, v92, v93) + 21040);
        if ( v90 == *(_DWORD *)(v86 + 4568) )
        {
          v94 = *(_QWORD *)(W32GetUserSessionState(v86, v85, v87, v88) + 21040);
          v95 = *(_DWORD *)(v94 + 4648);
          v86 = *(_QWORD *)(W32GetUserSessionState(v94, v96, v97, v98) + 21040);
          if ( v95 != *(_DWORD *)(v86 + 4588) )
          {
            v99 = *(_QWORD *)(W32GetUserSessionState(v86, v85, v87, v88) + 21040);
            v17 = *(_DWORD *)(v99 + 4640);
            v103 = *(_QWORD *)(W32GetUserSessionState(v99, v100, v101, v102) + 21040);
            v22 = *(_DWORD *)(v103 + 4648);
            v26 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v103, v104, v105, v106) + 21040) + 4856LL);
            goto LABEL_11;
          }
        }
      }
      v107 = *(_QWORD *)(W32GetUserSessionState(v86, v85, v87, v88) + 21040);
      v17 = *(_DWORD *)(v107 + 4628);
      v111 = *(_QWORD *)(W32GetUserSessionState(v107, v108, v109, v110) + 21040);
      v22 = *(_DWORD *)(v111 + 4648);
      v127 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v111, v112, v113, v114) + 21040) + 4944LL);
LABEL_65:
      v126 = GreSetBkMode((__int64)a2, 1);
      goto LABEL_12;
    }
    v61 = *(_QWORD *)(W32GetUserSessionState(v15, v12, v13, v14) + 21040);
    v17 = *(_DWORD *)(v61 + 4604);
    v65 = *(_QWORD *)(W32GetUserSessionState(v61, v62, v63, v64) + 21040);
    v22 = *(_DWORD *)(v65 + 4576);
    v69 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v65, v66, v67, v68) + 21040) + 4712LL);
LABEL_63:
    v127 = v69;
    if ( (a7 & 0x20) == 0 )
    {
      goto LABEL_12;
    }
    v128 = 1;
    goto LABEL_65;
  }
  if ( (a7 & 0x10) == 0 )
  {
    v73 = *(_QWORD *)(W32GetUserSessionState(v15, v12, v13, v14) + 21040);
    v17 = *(_DWORD *)(v73 + 4644);
    v77 = *(_QWORD *)(W32GetUserSessionState(v73, v74, v75, v76) + 21040);
    v22 = *(_DWORD *)(v77 + 4580);
    v69 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v77, v78, v79, v80) + 21040) + 4720LL);
    goto LABEL_63;
  }
  v16 = *(_QWORD *)(W32GetUserSessionState(v15, v12, v13, v14) + 21040);
  v17 = *(_DWORD *)(v16 + 4640);
  v21 = *(_QWORD *)(W32GetUserSessionState(v16, v18, v19, v20) + 21040);
  v22 = *(_DWORD *)(v21 + 4628);
  v26 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v21, v23, v24, v25) + 21040) + 4816LL);
LABEL_11:
  v127 = v26;
LABEL_12:
  v134 = GreSetTextColor((__int64)a2, v17);
  v135 = GreSetBkColor((__int64)a2, v22);
  if ( WindowSmIcon && (a7 & 2) == 0 )
  {
    if ( (a7 & 4) != 0 )
    {
      Layout = GreGetLayout((__int64)a2);
      v83 = Layout;
      v84 = Layout & 1;
      if ( (Layout & 1) != 0 )
      {
        GreSetLayout((__int64)a2, 0xFFFFFFFFLL, Layout | 8);
      }
      DrawCaptionIcon(a2, a3, WindowSmIcon, v127, a7);
      if ( v84 )
      {
        GreSetLayout((__int64)a2, 0xFFFFFFFFLL, v83);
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
  v137 = 0LL;
  v27 = PtiCurrent();
  v28 = *(_QWORD *)&v131.cbSize;
  v29 = v27;
  v138 = v27;
  if ( !*(_QWORD *)&v131.cbSize )
  {
    if ( a1 )
    {
      if ( (a7 & 0x2000) == 0 )
      {
        WindowText = xxxGetWindowText(a1, v142);
LABEL_49:
        LODWORD(v31) = WindowText;
        v59 = 2 * WindowText;
LABEL_50:
        LOWORD(v137) = v59;
        *((_QWORD *)&v137 + 1) = v142;
        *(_QWORD *)&v131.cbSize = &v137;
        WORD1(v137) = v59 + 2;
        goto LABEL_18;
      }
      if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL) )
      {
        *(_OWORD *)&v131.cbSize = 0LL;
        StrName = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                    (struct tagWND *)((char *)a1 + 184),
                    (struct _LARGE_UNICODE_STRING *)&v131);
        WindowText = TextCopy((__int64)StrName, v142, 0xFFu);
        goto LABEL_49;
      }
    }
    *(_WORD *)v142 = 0;
    v59 = 0;
    LODWORD(v31) = 0;
    goto LABEL_50;
  }
  v30 = *(unsigned __int16 *)(*(_QWORD *)&v131.cbSize + 2LL) - 2LL;
  if ( v30 >= **(unsigned __int16 **)&v131.cbSize )
  {
    LOWORD(v30) = **(_WORD **)&v131.cbSize;
  }
  **(_WORD **)&v131.cbSize = v30;
  v31 = (unsigned __int16)v30 >> 1;
  *(_WORD *)(*(_QWORD *)(v28 + 8) + 2 * v31) = 0;
LABEL_18:
  if ( v132 )
  {
    v140 = 0LL;
    v141 = 0;
    memset(v139, 0, sizeof(v139));
    v132 = GreSelectFont(a2, v132);
    if ( (unsigned int)GetTextMetricsW((__int64)a2, (__int64)v139) )
    {
      v33 = v139[0];
    }
    else
    {
      v33 = *(_DWORD *)(GetDpiServerInfoForCurrentThread() + 40);
    }
    v34 = (a3->top + a3->bottom - v33) / 2;
  }
  else
  {
    if ( (a7 & 2) != 0 )
    {
      DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
      v71 = *((_QWORD *)DpiMetricsForCurrentThread + 5);
      v72 = *((_DWORD *)DpiMetricsForCurrentThread + 13);
    }
    else
    {
      DpiServerInfoForCurrentThread = GetDpiServerInfoForCurrentThread();
      v71 = *(_QWORD *)(DpiServerInfoForCurrentThread + 8);
      v72 = *(_DWORD *)(DpiServerInfoForCurrentThread + 20);
    }
    v34 = (a3->top + a3->bottom - v72) / 2;
    v132 = GreSelectFont(a2, v71);
  }
  if ( v128 )
  {
    FillCaptionGradient(a2, a3, (unsigned int)v133, v32);
  }
  else
  {
    FillRect((HDC)a2, a3, v127);
  }
  v40 = *(_QWORD *)(W32GetUserSessionState(v36, v35, v37, v38) + 21040);
  if ( v127 == *(HBRUSH *)(v40 + 4944) )
  {
    UserSessionState = W32GetUserSessionState(v40, v39, v41, v42);
    GreSetTextColor((__int64)a2, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4640LL));
    v121 = W32GetUserSessionState(v118, v117, v119, v120);
    GreSetBkColor((__int64)a2, *(_DWORD *)(*(_QWORD *)(v121 + 21040) + 4636LL));
  }
  v43 = CALL_LPK(v29, v39, v41, v42);
  v44 = *(_QWORD *)&v131.cbSize;
  v45 = *(WCHAR **)(*(_QWORD *)&v131.cbSize + 8LL);
  if ( v43 )
  {
    xxxClientGetTextExtentPointW(a2, v45, v31, &v136);
  }
  else
  {
    GreGetTextExtentW((__int64)a2, v45, v31, &v136);
  }
  if ( a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x20) != 0 )
  {
    TextAlign = GreGetTextAlign((__int64)a2);
    v129 = GreSetTextAlign((__int64)a2, TextAlign | 0x100u);
  }
  if ( (a7 & 0x4000) != 0 )
  {
    goto LABEL_36;
  }
  cx = v136.cx;
  if ( (_DWORD)v31 )
  {
    v46 = (unsigned int)(a3->right - a3->left - 2);
    if ( v136.cx > (int)v46 )
    {
      v44 = *(_QWORD *)&v131.cbSize;
LABEL_36:
      *(_QWORD *)&v131.cbSize = 20LL;
      *(_QWORD *)&v131.iRightMargin = 0LL;
      v131.iLeftMargin = 2;
      if ( (a7 & 0x4000) != 0 )
      {
        v52 = 34853;
      }
      else if ( !a1 || (v52 = 34854, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x10) == 0) )
      {
        v52 = 34852;
      }
      DrawTextExWorker(a2, *(char **)(v44 + 8), v31, a3, v52, &v131);
      v130 = 0;
      goto LABEL_39;
    }
  }
  if ( a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x10) != 0 )
  {
    v122 = CALL_LPK(v138, v46, v47, v48);
    v123 = a3->right - cx - 2;
    SourceStringa = *(WCHAR **)(*(_QWORD *)&v131.cbSize + 8LL);
    if ( v122 )
    {
      xxxClientExtTextOutW(a2, v123, v34, 4, a3, SourceStringa, v31);
    }
    else
    {
      GreExtTextOutW((__int64)a2, v123, v34, 4, &a3->left, SourceStringa, v31);
    }
LABEL_51:
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x20) != 0 )
    {
      GreSetTextAlign((__int64)a2, v129);
    }
    goto LABEL_40;
  }
  v50 = CALL_LPK(v138, v46, v47, v48);
  v51 = a3->left + 2;
  SourceString = *(WCHAR **)(*(_QWORD *)&v131.cbSize + 8LL);
  if ( v50 )
  {
    xxxClientExtTextOutW(a2, v51, v34, 4, a3, SourceString, v31);
  }
  else
  {
    GreExtTextOutW((__int64)a2, v51, v34, 4, &a3->left, SourceString, v31);
  }
LABEL_39:
  if ( a1 )
  {
    goto LABEL_51;
  }
LABEL_40:
  if ( v132 )
  {
    GreSelectFont(a2, v132);
  }
LABEL_42:
  GreSetTextColor((__int64)a2, v134);
  GreSetBkColor((__int64)a2, v135);
  if ( v127 == *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v54, v53, v55, v56) + 21040) + 4944LL) )
  {
    GreSetBkMode((__int64)a2, v126);
  }
  return v130;
}
