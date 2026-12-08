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
  struct tagMENU *v13; // rcx
  BOOL v14; // edi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // r12d
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  struct tagMENU *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int16 *OemBitmapInfoForCurrentThread; // rdi
  __int64 v33; // r8
  _DWORD *v34; // rcx
  unsigned int v35; // r11d
  int v36; // edx
  int v37; // r10d
  LONG v38; // r10d
  unsigned int v39; // r9d
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdi
  __int64 v44; // rcx
  __int64 v45; // rcx
  int v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rcx
  BOOL v57; // r15d
  int v58; // ebx
  __int64 v59; // rcx
  __int64 v60; // r9
  __int64 v61; // rcx
  int TextCharacterExtra; // edi
  __int64 v63; // rdx
  int v64; // ebx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForDpi; // rax
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rdx
  _DWORD *v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rax
  int v85; // eax
  int v87; // [rsp+50h] [rbp-78h]
  __int64 v88; // [rsp+50h] [rbp-78h]
  __int64 v89; // [rsp+58h] [rbp-70h]
  __int64 v90[2]; // [rsp+60h] [rbp-68h] BYREF
  _DWORD v91[4]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v92; // [rsp+80h] [rbp-48h]
  unsigned __int16 v93; // [rsp+D8h] [rbp+10h]
  int v94; // [rsp+D8h] [rbp+10h]
  BOOL v95; // [rsp+E0h] [rbp+18h]
  int v96; // [rsp+E8h] [rbp+20h]

  v93 = a2;
  v6 = 0;
  v96 = 0;
  v8 = 0;
  v89 = 0LL;
  v10 = a2;
  v12 = MNIsFlatMenu((__int64)a1, a2);
  v13 = (struct tagMENU *)a3[2];
  v14 = v12;
  v95 = v12;
  if ( !v13 )
  {
    v13 = (struct tagMENU *)**a3;
  }
  v87 = MNIsOwnerDrawItem(v13, (struct tagITEM *)a4);
  v15 = MNDrawHilite((__int64)a3, (struct tagITEM *)a4);
  if ( v14 )
  {
    if ( v15 || (v18 = 0, (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x10000100) != 0) )
    {
      v18 = 1;
    }
    v17 = **a3;
    v6 = (*(_DWORD *)(*(_QWORD *)(v17 + 40) + 40LL) & 1) == 0;
  }
  else
  {
    v18 = v15;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x1000) != 0 )
  {
    v48 = *((_QWORD *)GetDpiMetricsForDpi(v10) + 7);
    if ( v48 )
    {
      v89 = GreSelectFont(a1, v48);
    }
    else
    {
      v8 = 64;
      TextCharacterExtra = GreGetTextCharacterExtra((__int64)a1);
      v64 = *(_DWORD *)(GetDpiServerInfoForDpi(v10, v63) + 32);
      DpiMetricsForDpi = GetDpiMetricsForDpi(v93);
      GreSetTextCharacterExtra((__int64)a1, *((_DWORD *)DpiMetricsForDpi + 4) / v64 + TextCharacterExtra + 1);
      v14 = v95;
    }
  }
  if ( v87 )
  {
    UserSessionState = W32GetUserSessionState(v17, v16);
    GreSetTextColor((__int64)a1, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4596LL));
    v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 21040);
    if ( v6 )
    {
      v23 = *(_DWORD *)(v22 + 4688);
    }
    else
    {
      v23 = *(_DWORD *)(v22 + 4584);
    }
    GreSetBkColor((__int64)a1, v23);
    xxxSendMenuDrawItemMessage((__int64)a1, (a5 & 1) + 1, a3, (struct tagITEM *)a4, 0, 0, a6);
    v24 = (__int64)a3[2];
    if ( !v24 )
    {
      v24 = **a3;
    }
    LOBYTE(v25) = MNIspItemValid(v24, a4);
    if ( (_BYTE)v25 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(**a3 + 40) + 40LL) & 1) != 0 && *(_QWORD *)(a4 + 16) )
      {
        v27 = (struct tagMENU *)a3[2];
        if ( !v27 )
        {
          v27 = (struct tagMENU *)**a3;
        }
        if ( !(unsigned int)MNIsUAHMenu(v27, v26) )
        {
          v30 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 21040);
          v31 = v18 ? *(_QWORD *)(v30 + 4808) : *(_QWORD *)(v30 + 4752);
          OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread((**(_DWORD **)a4 & 0x2000) != 0 ? 92 : 62);
          if ( *(_DWORD *)(*(_QWORD *)a4 + 76LL) >= OemBitmapInfoForCurrentThread[3] )
          {
            v33 = PrepareHDCBITSBitmap(0LL);
            if ( v33 )
            {
              v34 = *(_DWORD **)a4;
              v35 = OemBitmapInfoForCurrentThread[3];
              v36 = OemBitmapInfoForCurrentThread[2];
              v37 = (int)(*(_DWORD *)(*(_QWORD *)a4 + 76LL) - v35 - 2) / 2;
              if ( v37 <= 0 )
              {
                v37 = 0;
              }
              v38 = v34[17] + v37;
              if ( (*v34 & 0x2000) != 0 )
              {
                v39 = v36 + v34[16];
              }
              else
              {
                v39 = v34[16] + v34[18] - v36;
              }
              BltColor(
                a1,
                v31,
                v33,
                v39,
                v38,
                v36,
                v35,
                *OemBitmapInfoForCurrentThread,
                OemBitmapInfoForCurrentThread[1],
                1u);
            }
          }
        }
      }
LABEL_13:
      MNDrawInsertionBar((__int64)a1, (struct tagITEM *)a4);
      if ( v96 )
      {
        GreSetBkMode((__int64)a1, v96);
      }
      v25 = *(_QWORD *)a4;
      if ( (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x1000) != 0 )
      {
        if ( v89 )
        {
          LOBYTE(v25) = GreSelectFont(a1, v89);
        }
        else
        {
          v85 = GreGetTextCharacterExtra((__int64)a1);
          LOBYTE(v25) = GreSetTextCharacterExtra((__int64)a1, v85);
        }
      }
      return v25;
    }
    return v25;
  }
  if ( v18 )
  {
    if ( v14 )
    {
      v66 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21040);
      v46 = *(_DWORD *)(v66 + 4684);
      v69 = *(_QWORD *)(W32GetUserSessionState(v66, v67) + 21040);
      v70 = *(_QWORD *)(v69 + 4928);
    }
    else
    {
      v17 = *(unsigned int *)(*(_QWORD *)(**a3 + 40) + 40LL);
      if ( (v17 & 1) == 0 )
      {
        goto LABEL_42;
      }
      v71 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21040);
      v46 = *(_DWORD *)(v71 + 4620);
      v69 = *(_QWORD *)(W32GetUserSessionState(v71, v72) + 21040);
      v70 = *(_QWORD *)(v69 + 4800);
    }
    v88 = v70;
    v73 = *(_QWORD *)(W32GetUserSessionState(v69, v68) + 21040);
    v94 = *(_DWORD *)(v73 + 4624);
    v43 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v73, v74) + 21040) + 4808LL);
    goto LABEL_43;
  }
  if ( !v6 )
  {
LABEL_42:
    v49 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21040);
    v46 = *(_DWORD *)(v49 + 4584);
    v51 = *(_QWORD *)(W32GetUserSessionState(v49, v50) + 21040);
    v88 = *(_QWORD *)(v51 + 4728);
    v53 = *(_QWORD *)(W32GetUserSessionState(v51, v52) + 21040);
    v94 = *(_DWORD *)(v53 + 4596);
    v43 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v53, v54) + 21040) + 4752LL);
    goto LABEL_43;
  }
  v40 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21040);
  v94 = *(_DWORD *)(v40 + 4596);
  v43 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v40, v41) + 21040) + 4752LL);
  v44 = **a3;
  if ( *(_QWORD *)(*(_QWORD *)(v44 + 40) + 24LL) )
  {
    v46 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v44, v42) + 21040) + 4688LL);
    v88 = *(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL);
  }
  else
  {
    v45 = *(_QWORD *)(W32GetUserSessionState(v44, v42) + 21040);
    v46 = *(_DWORD *)(v45 + 4688);
    v88 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v45, v47) + 21040) + 4936LL);
  }
LABEL_43:
  if ( !(unsigned int)MNIsCachedBmpOnly((struct tagITEM *)a4) )
  {
    v56 = *(unsigned int *)(*(_QWORD *)a4 + 4LL);
    if ( (v56 & 1) != 0 || (v56 = *(unsigned int *)(*(_QWORD *)(**a3 + 40) + 40LL), (v56 & 0x10) != 0) )
    {
      if ( v18
        || (v56 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 21040), v46 != *(_DWORD *)(v56 + 4628))
        || (v56 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 21040), *(_DWORD *)(v56 + 2188)) )
      {
        v78 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 21040);
        if ( *(_DWORD *)(v78 + 4636) != v46 )
        {
          v79 = *(_QWORD *)(W32GetUserSessionState(v78, v77) + 21040);
          v94 = *(_DWORD *)(v79 + 4636);
          v43 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v79, v80) + 21040) + 4832LL);
          goto LABEL_46;
        }
      }
      else
      {
        v76 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 21040);
        if ( *(_DWORD *)(v76 + 4632) != v46
          || *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v76, v75) + 21040) + 4648LL) != v46 )
        {
          v8 |= (*(_DWORD *)(*(_QWORD *)(**a3 + 40) + 40LL) & 0x10) != 0 ? 256 : 32;
          goto LABEL_46;
        }
      }
      v8 |= 0x10u;
    }
  }
LABEL_46:
  GreSetBkColor((__int64)a1, v46);
  GreSetTextColor((__int64)a1, v94);
  if ( (a5 & 1) != 0 && !*(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL) || v18 || v6 )
  {
    v81 = *(_DWORD **)a4;
    v91[0] = *(_DWORD *)(*(_QWORD *)a4 + 64LL);
    v91[1] = v81[17];
    v91[2] = v81[18];
    v91[3] = v81[19];
    v92 = v88;
    GrePolyPatBlt((__int64)a1, 15728673, (struct _POLYPATBLT *)v91, 1);
    v57 = v95;
    if ( v18 && v95 )
    {
      v84 = W32GetUserSessionState(v83, v82);
      DrawOutline(
        (__int64)a1,
        *(_DWORD *)(*(_QWORD *)a4 + 64LL),
        *(_DWORD *)(*(_QWORD *)a4 + 68LL),
        *(_DWORD *)(*(_QWORD *)a4 + 72LL),
        *(_DWORD *)(*(_QWORD *)a4 + 76LL),
        1,
        *(HBRUSH *)(*(_QWORD *)(v84 + 21040) + 4800LL));
    }
  }
  else
  {
    v57 = v95;
  }
  if ( *(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL) )
  {
    v58 = GreSetBkMode((__int64)a1, 1);
    v96 = v58;
  }
  else
  {
    v58 = 0;
  }
  GreSelectBrush((__int64)a1, v43);
  v59 = (__int64)a3[2];
  v90[1] = a4;
  if ( !v59 )
  {
    v59 = **a3;
  }
  v60 = *(_QWORD *)a4;
  v90[0] = v59;
  xxxDrawState(
    a1,
    v43,
    v90,
    *(_DWORD *)(v60 + 64),
    *(_DWORD *)(v60 + 68),
    *(_DWORD *)(v60 + 72),
    *(_DWORD *)(v60 + 76),
    v8);
  v61 = (__int64)a3[2];
  if ( !v61 )
  {
    v61 = **a3;
  }
  LOBYTE(v25) = MNIspItemValid(v61, a4);
  if ( (_BYTE)v25 )
  {
    if ( !v57 )
    {
      MNDrawMenu3DHotTracking(a1, a3, (__int64 *)a4);
    }
    goto LABEL_13;
  }
  if ( v58 )
  {
    LOBYTE(v25) = GreSetBkMode((__int64)a1, v58);
  }
  return v25;
}
