/*
 * XREFs of xxxDrawMenuItem
 * Callers:
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     xxxMenuDraw
 *     xxxMNInvertItem
 * Callees:
 *     ?DrawOutline@@YAXPEAUHDC__@@HHHHHPEAUHBRUSH__@@@Z
 *     ?MNDrawHilite@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?MNDrawInsertionBar@@YAXPEAUHDC__@@PEAUtagITEM@@@Z
 *     ?MNDrawMenu3DHotTracking@@YAXPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?MNIsCachedBmpOnly@@YAHPEAUtagITEM@@@Z
 *     ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 *     BltColor
 *     GetDpiMetricsForDpi
 *     GetDpiServerInfoForDpi
 *     GetOemBitmapInfoForCurrentThread
 *     GreGetTextCharacterExtra
 *     GrePolyPatBlt
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetTextCharacterExtra
 *     GreSetTextColor
 *     MNIsFlatMenu
 *     MNIspItemValid
 *     PrepareHDCBITSBitmap
 *     xxxDrawState
 */

char __fastcall xxxDrawMenuItem(Gre::Base *a1, __int64 a2, __int64 **a3, __int64 a4, char a5, __int64 a6)
{
  BOOL v6; // r15d
  unsigned int v8; // r13d
  unsigned __int16 v10; // bx
  BOOL v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  struct tagMENU *v15; // rcx
  BOOL v16; // edi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // r12d
  __int64 UserSessionState; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  struct tagMENU *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int16 *OemBitmapInfoForCurrentThread; // rdi
  _DWORD *v41; // rcx
  unsigned int v42; // r11d
  int v43; // edx
  int v44; // r10d
  LONG v45; // r10d
  unsigned int v46; // r9d
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // rdi
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rcx
  __int64 v56; // rcx
  int v57; // ebx
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rcx
  BOOL v78; // r15d
  int v79; // ebx
  __int64 v80; // rcx
  __int64 v81; // r9
  __int64 v82; // rcx
  int TextCharacterExtra; // edi
  int v84; // ebx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForDpi; // rax
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // r9
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // r9
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // r8
  __int64 v98; // r9
  __int64 v99; // rcx
  __int64 v100; // rdx
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  __int64 v111; // rcx
  __int64 v112; // rdx
  __int64 v113; // r8
  __int64 v114; // r9
  _DWORD *v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 v119; // r9
  __int64 v120; // rax
  int v121; // eax
  int v123; // [rsp+50h] [rbp-78h]
  __int64 v124; // [rsp+50h] [rbp-78h]
  __int64 v125; // [rsp+58h] [rbp-70h]
  __int64 v126[2]; // [rsp+60h] [rbp-68h] BYREF
  _DWORD v127[4]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v128; // [rsp+80h] [rbp-48h]
  unsigned __int16 v129; // [rsp+D8h] [rbp+10h]
  int v130; // [rsp+D8h] [rbp+10h]
  BOOL v131; // [rsp+E0h] [rbp+18h]
  int v132; // [rsp+E8h] [rbp+20h]

  v129 = a2;
  v6 = 0;
  v132 = 0;
  v8 = 0;
  v125 = 0LL;
  v10 = a2;
  v12 = MNIsFlatMenu((__int64)a1, a2, (__int64)a3, a4);
  v15 = (struct tagMENU *)a3[2];
  v16 = v12;
  v131 = v12;
  if ( !v15 )
  {
    v15 = (struct tagMENU *)**a3;
  }
  v123 = MNIsOwnerDrawItem(v15, (struct tagITEM *)a4, v13, v14);
  v17 = MNDrawHilite((__int64)a3, (struct tagITEM *)a4);
  if ( v16 )
  {
    if ( v17 || (v22 = 0, (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x10000100) != 0) )
    {
      v22 = 1;
    }
    v19 = **a3;
    v6 = (*(_DWORD *)(*(_QWORD *)(v19 + 40) + 40LL) & 1) == 0;
  }
  else
  {
    v22 = v17;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x1000) != 0 )
  {
    v61 = *((_QWORD *)GetDpiMetricsForDpi(v10) + 7);
    if ( v61 )
    {
      v125 = GreSelectFont(a1, v61);
    }
    else
    {
      v8 = 64;
      TextCharacterExtra = GreGetTextCharacterExtra((__int64)a1);
      v84 = *(_DWORD *)(GetDpiServerInfoForDpi(v10) + 32);
      DpiMetricsForDpi = GetDpiMetricsForDpi(v129);
      GreSetTextCharacterExtra((__int64)a1, *((_DWORD *)DpiMetricsForDpi + 4) / v84 + TextCharacterExtra + 1);
      v16 = v131;
    }
  }
  if ( v123 )
  {
    UserSessionState = W32GetUserSessionState(v19, v18, v20, v21);
    GreSetTextColor((__int64)a1, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4596LL));
    v28 = *(_QWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 21040);
    if ( v6 )
    {
      v29 = *(_DWORD *)(v28 + 4688);
    }
    else
    {
      v29 = *(_DWORD *)(v28 + 4584);
    }
    GreSetBkColor((__int64)a1, v29);
    xxxSendMenuDrawItemMessage((__int64)a1, (a5 & 1) + 1, a3, (struct tagITEM *)a4, 0, 0, a6);
    v30 = (__int64)a3[2];
    if ( !v30 )
    {
      v30 = **a3;
    }
    LOBYTE(v31) = MNIspItemValid(v30, a4);
    if ( (_BYTE)v31 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(**a3 + 40) + 40LL) & 1) != 0 && *(_QWORD *)(a4 + 16) )
      {
        v35 = (struct tagMENU *)a3[2];
        if ( !v35 )
        {
          v35 = (struct tagMENU *)**a3;
        }
        if ( !(unsigned int)MNIsUAHMenu(v35, v32, v33, v34) )
        {
          v38 = *(_QWORD *)(W32GetUserSessionState(v37, v36, v33, v34) + 21040);
          v39 = v22 ? *(_QWORD *)(v38 + 4808) : *(_QWORD *)(v38 + 4752);
          OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread((**(_DWORD **)a4 & 0x2000) != 0 ? 92 : 62);
          if ( *(_DWORD *)(*(_QWORD *)a4 + 76LL) >= OemBitmapInfoForCurrentThread[3] )
          {
            v33 = PrepareHDCBITSBitmap(0LL);
            if ( v33 )
            {
              v41 = *(_DWORD **)a4;
              v42 = OemBitmapInfoForCurrentThread[3];
              v43 = OemBitmapInfoForCurrentThread[2];
              v44 = (int)(*(_DWORD *)(*(_QWORD *)a4 + 76LL) - v42 - 2) / 2;
              if ( v44 <= 0 )
              {
                v44 = 0;
              }
              v45 = v41[17] + v44;
              if ( (*v41 & 0x2000) != 0 )
              {
                v46 = v43 + v41[16];
              }
              else
              {
                v46 = v41[16] + v41[18] - v43;
              }
              BltColor(
                a1,
                v39,
                v33,
                v46,
                v45,
                v43,
                v42,
                *OemBitmapInfoForCurrentThread,
                OemBitmapInfoForCurrentThread[1],
                1u);
            }
          }
        }
      }
LABEL_13:
      MNDrawInsertionBar((__int64)a1, (struct tagITEM *)a4, v33, v34);
      if ( v132 )
      {
        GreSetBkMode((__int64)a1, v132);
      }
      v31 = *(_QWORD *)a4;
      if ( (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x1000) != 0 )
      {
        if ( v125 )
        {
          LOBYTE(v31) = GreSelectFont(a1, v125);
        }
        else
        {
          v121 = GreGetTextCharacterExtra((__int64)a1);
          LOBYTE(v31) = GreSetTextCharacterExtra((__int64)a1, v121);
        }
      }
      return v31;
    }
    return v31;
  }
  if ( v22 )
  {
    if ( v16 )
    {
      v86 = *(_QWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 21040);
      v57 = *(_DWORD *)(v86 + 4684);
      v91 = *(_QWORD *)(W32GetUserSessionState(v86, v87, v88, v89) + 21040);
      v94 = *(_QWORD *)(v91 + 4928);
    }
    else
    {
      v19 = *(unsigned int *)(*(_QWORD *)(**a3 + 40) + 40LL);
      if ( (v19 & 1) == 0 )
      {
        goto LABEL_42;
      }
      v95 = *(_QWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 21040);
      v57 = *(_DWORD *)(v95 + 4620);
      v91 = *(_QWORD *)(W32GetUserSessionState(v95, v96, v97, v98) + 21040);
      v94 = *(_QWORD *)(v91 + 4800);
    }
    v124 = v94;
    v99 = *(_QWORD *)(W32GetUserSessionState(v91, v90, v92, v93) + 21040);
    v130 = *(_DWORD *)(v99 + 4624);
    v52 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v99, v100, v101, v102) + 21040) + 4808LL);
    goto LABEL_43;
  }
  if ( !v6 )
  {
LABEL_42:
    v62 = *(_QWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 21040);
    v57 = *(_DWORD *)(v62 + 4584);
    v66 = *(_QWORD *)(W32GetUserSessionState(v62, v63, v64, v65) + 21040);
    v124 = *(_QWORD *)(v66 + 4728);
    v70 = *(_QWORD *)(W32GetUserSessionState(v66, v67, v68, v69) + 21040);
    v130 = *(_DWORD *)(v70 + 4596);
    v52 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v70, v71, v72, v73) + 21040) + 4752LL);
    goto LABEL_43;
  }
  v47 = *(_QWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 21040);
  v130 = *(_DWORD *)(v47 + 4596);
  v52 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v47, v48, v49, v50) + 21040) + 4752LL);
  v55 = **a3;
  if ( *(_QWORD *)(*(_QWORD *)(v55 + 40) + 24LL) )
  {
    v57 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v55, v51, v53, v54) + 21040) + 4688LL);
    v124 = *(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL);
  }
  else
  {
    v56 = *(_QWORD *)(W32GetUserSessionState(v55, v51, v53, v54) + 21040);
    v57 = *(_DWORD *)(v56 + 4688);
    v124 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v56, v58, v59, v60) + 21040) + 4936LL);
  }
LABEL_43:
  if ( !(unsigned int)MNIsCachedBmpOnly((struct tagITEM *)a4) )
  {
    v77 = *(unsigned int *)(*(_QWORD *)a4 + 4LL);
    if ( (v77 & 1) != 0 || (v77 = *(unsigned int *)(*(_QWORD *)(**a3 + 40) + 40LL), (v77 & 0x10) != 0) )
    {
      if ( v22
        || (v77 = *(_QWORD *)(W32GetUserSessionState(v77, v74, v75, v76) + 21040), v57 != *(_DWORD *)(v77 + 4628))
        || (v77 = *(_QWORD *)(W32GetUserSessionState(v77, v74, v75, v76) + 21040), *(_DWORD *)(v77 + 2188)) )
      {
        v108 = *(_QWORD *)(W32GetUserSessionState(v77, v74, v75, v76) + 21040);
        if ( *(_DWORD *)(v108 + 4636) != v57 )
        {
          v111 = *(_QWORD *)(W32GetUserSessionState(v108, v107, v109, v110) + 21040);
          v130 = *(_DWORD *)(v111 + 4636);
          v52 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v111, v112, v113, v114) + 21040) + 4832LL);
          goto LABEL_46;
        }
      }
      else
      {
        v104 = *(_QWORD *)(W32GetUserSessionState(v77, v74, v75, v76) + 21040);
        if ( *(_DWORD *)(v104 + 4632) != v57
          || *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v104, v103, v105, v106) + 21040) + 4648LL) != v57 )
        {
          v8 |= (*(_DWORD *)(*(_QWORD *)(**a3 + 40) + 40LL) & 0x10) != 0 ? 256 : 32;
          goto LABEL_46;
        }
      }
      v8 |= 0x10u;
    }
  }
LABEL_46:
  GreSetBkColor((__int64)a1, v57);
  GreSetTextColor((__int64)a1, v130);
  if ( (a5 & 1) != 0 && !*(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL) || v22 || v6 )
  {
    v115 = *(_DWORD **)a4;
    v127[0] = *(_DWORD *)(*(_QWORD *)a4 + 64LL);
    v127[1] = v115[17];
    v127[2] = v115[18];
    v127[3] = v115[19];
    v128 = v124;
    GrePolyPatBlt((__int64)a1, 15728673, (struct _POLYPATBLT *)v127, 1);
    v78 = v131;
    if ( v22 && v131 )
    {
      v120 = W32GetUserSessionState(v117, v116, v118, v119);
      DrawOutline(
        (__int64)a1,
        *(_DWORD *)(*(_QWORD *)a4 + 64LL),
        *(_DWORD *)(*(_QWORD *)a4 + 68LL),
        *(_DWORD *)(*(_QWORD *)a4 + 72LL),
        *(_DWORD *)(*(_QWORD *)a4 + 76LL),
        1,
        *(HBRUSH *)(*(_QWORD *)(v120 + 21040) + 4800LL));
    }
  }
  else
  {
    v78 = v131;
  }
  if ( *(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL) )
  {
    v79 = GreSetBkMode((__int64)a1, 1);
    v132 = v79;
  }
  else
  {
    v79 = 0;
  }
  GreSelectBrush((__int64)a1, v52);
  v80 = (__int64)a3[2];
  v126[1] = a4;
  if ( !v80 )
  {
    v80 = **a3;
  }
  v81 = *(_QWORD *)a4;
  v126[0] = v80;
  xxxDrawState(
    a1,
    v52,
    v126,
    *(unsigned int *)(v81 + 64),
    *(_DWORD *)(v81 + 68),
    *(_DWORD *)(v81 + 72),
    *(_DWORD *)(v81 + 76),
    v8);
  v82 = (__int64)a3[2];
  if ( !v82 )
  {
    v82 = **a3;
  }
  LOBYTE(v31) = MNIspItemValid(v82, a4);
  if ( (_BYTE)v31 )
  {
    if ( !v78 )
    {
      MNDrawMenu3DHotTracking(a1, a3, (__int64 *)a4, v34);
    }
    goto LABEL_13;
  }
  if ( v79 )
  {
    LOBYTE(v31) = GreSetBkMode((__int64)a1, v79);
  }
  return v31;
}
