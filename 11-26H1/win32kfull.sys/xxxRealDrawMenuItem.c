/*
 * XREFs of xxxRealDrawMenuItem
 * Callers:
 *     xxxDrawState
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?GetWindowSmIcon@@YAPEAUtagCURSOR@@PEAUtagWND@@@Z
 *     ?MNDrawHilite@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?MNIspItemStringUnchanged@@YA_NPEAUtagITEM@@PEAG_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetupFakeMDIAppStuff@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 *     __security_check_cookie
 *     _DrawIconEx
 *     BitBltSysBmp
 *     BltColor
 *     Feature_2497680696__private_IsEnabledDeviceUsageNoInline
 *     FindCharPosition
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDpiMetricsForCurrentThread
 *     GetOemBitmapInfoForCurrentThread
 *     GreAlphaBlend
 *     GreBitBltInternal
 *     GreCreateReferencedDIBitmap
 *     GreExtGetObjectW
 *     HMValidateHandleNoRip
 *     memset_0
 *     MNIsFlatMenu
 *     MNIspItemValid
 *     PrepareHDCBITSBitmap
 *     xxxPSMGetTextExtent
 *     xxxPSMTextOut
 */

__int64 __fastcall xxxRealDrawMenuItem(Gre::Base *a1, __int64 *a2, int a3, int a4, int a5, int a6)
{
  int v9; // esi
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  struct tagTHREADINFO *v12; // r15
  int v13; // r14d
  struct tagITEM *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  bool v18; // zf
  int v19; // r8d
  __int64 v20; // rax
  unsigned int v21; // edx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  __int16 *OemBitmapInfoForCurrentThread; // rax
  int v28; // ebx
  struct tagWND *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  struct tagCURSOR *WindowSmIcon; // r15
  unsigned int v33; // ebx
  unsigned int v34; // r14d
  int v35; // r12d
  __int64 v36; // rax
  int v37; // r13d
  int DpiDependentMetric; // r15d
  int v39; // ecx
  __int64 v40; // rdx
  int v41; // r14d
  UINT DpiForSystem; // eax
  UINT v43; // eax
  __int64 v44; // rbx
  __int64 UserSessionState; // rax
  int ObjectW; // eax
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // r12
  __int64 v50; // r14
  __int64 v51; // rdx
  HDC CompatibleDC; // rbx
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  unsigned __int8 *v58; // r9
  __int64 v59; // r10
  unsigned int v60; // r8d
  __int64 v61; // rcx
  unsigned int v62; // ebx
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // r10
  __int64 v67; // r11
  __int16 *v68; // rbx
  int v69; // r15d
  __int64 v70; // r14
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  __int64 v72; // r10
  struct tagDpiKMMetricsCacheNode *v73; // r9
  unsigned int v74; // r8d
  int v75; // eax
  __int64 CharPosition; // r12
  unsigned int v77; // eax
  __int64 v78; // r10
  int v79; // r15d
  __int64 v80; // r13
  __int64 v81; // rax
  struct tagSIZE v82; // r11
  int v83; // r15d
  __int64 v84; // rcx
  Gre::Base *v85; // r14
  __int64 v86; // rdx
  __int64 v87; // r11
  __int64 v88; // rax
  __int16 *v89; // rbx
  __int64 v90; // r8
  _DWORD *v91; // r9
  unsigned int v92; // r10d
  int v93; // edx
  LONG v94; // eax
  unsigned int v95; // r9d
  __int64 v96; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v98; // r15d
  __int64 v99; // rcx
  __int64 v100; // rcx
  int v101; // eax
  unsigned int v102; // r15d
  __int64 v103; // r13
  int v104; // esi
  __int64 v105; // rcx
  __int64 v106; // rcx
  int v107; // eax
  __int64 v108; // r11
  __int64 v109; // rcx
  int v110; // eax
  __int64 v111; // rdx
  int v113; // [rsp+20h] [rbp-E0h]
  int v114; // [rsp+28h] [rbp-D8h]
  int v115; // [rsp+30h] [rbp-D0h]
  int v116; // [rsp+38h] [rbp-C8h]
  int v117; // [rsp+40h] [rbp-C0h]
  int v118; // [rsp+48h] [rbp-B8h]
  int v119; // [rsp+50h] [rbp-B0h]
  int v120; // [rsp+58h] [rbp-A8h]
  int v121; // [rsp+70h] [rbp-90h]
  int v122; // [rsp+74h] [rbp-8Ch]
  unsigned int v123; // [rsp+74h] [rbp-8Ch]
  struct tagITEM *v125; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v126[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v127; // [rsp+98h] [rbp-68h]
  int v128; // [rsp+A0h] [rbp-60h]
  __int64 v129; // [rsp+A8h] [rbp-58h] BYREF
  BOOL v130; // [rsp+B0h] [rbp-50h]
  __int64 v131; // [rsp+B8h] [rbp-48h]
  _OWORD v132[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v133; // [rsp+E0h] [rbp-20h]
  int v134; // [rsp+E8h] [rbp-18h]
  _BYTE v135[16]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v136; // [rsp+100h] [rbp+0h]
  unsigned __int16 v137; // [rsp+102h] [rbp+2h]
  __int16 v138; // [rsp+11Eh] [rbp+1Eh]
  int v139; // [rsp+120h] [rbp+20h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v126, (__int64)a2);
  v9 = 0;
  v130 = 0;
  v10 = PtiCurrent();
  v11 = *a2;
  v12 = v10;
  v127 = 0LL;
  v13 = 0;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v126, v11);
  v14 = (struct tagITEM *)a2[1];
  v125 = v14;
  v15 = *(_QWORD *)(*v126[0] + 40);
  v16 = *(_DWORD *)(v15 + 40) & 1;
  v121 = *(_DWORD *)(v15 + 40) & 1;
  if ( v121 )
  {
    v9 = 2;
    if ( *(int *)(*(_QWORD *)(*v126[0] + 40) + 40LL) < 0 )
    {
      v9 = 4;
      goto LABEL_16;
    }
    if ( a5 )
    {
      v17 = *(_QWORD *)v14;
      if ( (*(_DWORD *)(*(_QWORD *)v14 + 4LL) & 8) != 0 )
      {
        v18 = *(_QWORD *)(v17 + 24) == 0LL;
      }
      else
      {
        v18 = *(_QWORD *)(v17 + 32) == 0LL;
      }
      LOBYTE(v13) = !v18;
    }
    else
    {
      v13 = DrawMenuItemCheckMark(a1, v14);
    }
    if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(*v126[0] + 40) + 40LL), 0x1Au)
       || !*(_QWORD *)(*(_QWORD *)v14 + 96LL)
       || v13)
      && (**(_DWORD **)v14 & 0x2000) == 0 )
    {
      v9 = *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) + 4;
    }
    goto LABEL_15;
  }
  if ( MNIsFlatMenu(*v126[0], v16) )
  {
LABEL_15:
    LODWORD(v16) = v121;
    goto LABEL_16;
  }
  LODWORD(v16) = 0;
  v130 = *(char *)(*(_QWORD *)v14 + 4LL) < 0;
LABEL_16:
  if ( !*(_QWORD *)(*(_QWORD *)v14 + 96LL)
    || v13 && _bittest((const signed __int32 *)(*(_QWORD *)(*v126[0] + 40) + 40LL), 0x1Au) )
  {
    goto LABEL_100;
  }
  if ( a5 )
  {
    goto LABEL_61;
  }
  v19 = *(_DWORD *)(*(_QWORD *)v14 + 4LL);
  v20 = *(_QWORD *)(*(_QWORD *)v14 + 96LL);
  if ( (v19 & 0x20000000) != 0 )
  {
    if ( v20 == 1 )
    {
      goto LABEL_49;
    }
    v21 = v9;
    v22 = v20 - 2;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 2;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( v25 )
          {
            if ( v25 != 1 )
            {
              v26 = PrepareHDCBITSBitmap(0LL);
              if ( v26 )
              {
                OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(*(_DWORD *)(*(_QWORD *)v14 + 96LL) + 79);
                BltColor(
                  a1,
                  0LL,
                  v26,
                  v9,
                  (unsigned int)(*(_DWORD *)(*(_QWORD *)v14 + 76LL) - OemBitmapInfoForCurrentThread[3]) >> 1,
                  OemBitmapInfoForCurrentThread[2],
                  OemBitmapInfoForCurrentThread[3],
                  *OemBitmapInfoForCurrentThread,
                  OemBitmapInfoForCurrentThread[1],
                  1u);
              }
              goto LABEL_100;
            }
            v28 = 25;
            v21 = v9 + 2;
          }
          else
          {
            v28 = 21;
          }
          goto LABEL_38;
        }
        v28 = 18;
      }
      else
      {
        v28 = 22;
        v21 = v9 + 2;
      }
    }
    else
    {
      v28 = 26;
    }
    if ( (v19 & 0x80u) != 0 )
    {
      ++v28;
    }
LABEL_38:
    BitBltSysBmp((__int64)a1, v21, 2, v28, 1);
LABEL_100:
    v35 = v121;
    goto LABEL_101;
  }
  if ( v20 == -1 )
  {
    xxxSendMenuDrawItemMessage((__int64)a1, 1, v126, v14, 1, v9, 0LL);
    goto LABEL_100;
  }
  if ( *((_WORD *)v12 + 332) > 0x400u
    || (!*(_QWORD *)(*(_QWORD *)v14 + 56LL) || *((_QWORD *)v14 + 3))
    && ((_DWORD)v16
     || v14 != *(struct tagITEM **)(*v126[0] + 88)
     || *(_DWORD *)(*(_QWORD *)(*v126[0] + 40) + 44LL) <= 1u
     || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v126[0] + 88) + 96LL) + 96LL)
     || !*((_QWORD *)v14 + 2)) )
  {
LABEL_61:
    v37 = *(_DWORD *)(*(_QWORD *)v14 + 104LL);
    DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
    if ( (_DWORD)v16 )
    {
      v39 = *(_DWORD *)(*(_QWORD *)v14 + 76LL) - DpiDependentMetric;
      v40 = (unsigned int)(v39 >> 31);
      v41 = v39 / 2;
      if ( v39 <= 0 )
      {
        v41 = 0;
      }
      v128 = v41;
    }
    else
    {
      DpiForSystem = GetDpiForSystem();
      if ( DpiDependentMetric <= (int)GetDpiDependentMetric(26, DpiForSystem) )
      {
        v43 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(26, v43);
      }
      else
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
      }
      v41 = 0;
      v128 = 0;
      if ( *((_QWORD *)v14 + 3) )
      {
        v9 += *((_DWORD *)GetDpiMetricsForCurrentThread() + 4);
      }
    }
    v44 = *(_QWORD *)(*(_QWORD *)v14 + 96LL);
    UserSessionState = W32GetUserSessionState(*(_QWORD *)v14, v40);
    v131 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44392), v44);
    if ( !v131 )
    {
      goto LABEL_100;
    }
    memset_0(v135, 0, 0x68uLL);
    ObjectW = GreExtGetObjectW(*(Gre::Base **)(*(_QWORD *)v14 + 96LL), 104, (__int64)v135);
    v48 = 0LL;
    if ( !a5 || (v47 = *(_QWORD *)v14, **(_DWORD **)v14 == 4) )
    {
      if ( ObjectW != 104 || v138 != 32 || v139 || **(_DWORD **)v14 == 4 )
      {
        v61 = v136 * (unsigned int)v137;
        if ( (_DWORD)v61 == 1 )
        {
          v62 = 12060490;
        }
        else
        {
          v62 = (unsigned int)MNDrawHilite((__int64)v126, v14) != 0 ? 3342344 : 13369376;
        }
        v63 = W32GetUserSessionState(v61, v48);
        GreBitBltInternal(
          a1,
          v130 + v9,
          v130 + v41,
          v37,
          DpiDependentMetric,
          *(_QWORD *)(v63 + 44392),
          0,
          0,
          v62,
          0xFFFFFFu,
          0);
      }
      goto LABEL_99;
    }
    v49 = 0LL;
    v122 = 33488896;
    v50 = 0LL;
    if ( a6 )
    {
      v129 = 0LL;
      memset(v132, 0, sizeof(v132));
      v133 = 0LL;
      v134 = 0;
      CompatibleDC = (HDC)GreCreateCompatibleDC((__int64)a1);
      if ( !CompatibleDC )
      {
        goto LABEL_86;
      }
      LODWORD(v132[0]) = 40;
      *(_QWORD *)((char *)v132 + 4) = __PAIR64__(DpiDependentMetric, v37);
      *(_QWORD *)((char *)v132 + 12) = 2097153LL;
      v54 = GreCreateReferencedDIBitmap(
              CompatibleDC,
              v51,
              v53,
              (unsigned int *)v132,
              v113,
              v114,
              v115,
              v116,
              v117,
              v118,
              v119,
              v120,
              &v129);
      v49 = v54;
      if ( v54 )
      {
        v50 = GreSelectBitmap((__int64)CompatibleDC, v54);
        if ( v50 != -1 )
        {
          v57 = W32GetUserSessionState(v56, v55);
          GreAlphaBlend(
            (__int64)CompatibleDC,
            0,
            0,
            v37,
            DpiDependentMetric,
            *(_QWORD *)(v57 + 44392),
            0,
            0,
            v37,
            DpiDependentMetric,
            33488896,
            0LL);
          if ( v37 * DpiDependentMetric > 0 )
          {
            v58 = (unsigned __int8 *)v129;
            v59 = (unsigned int)(v37 * DpiDependentMetric);
            do
            {
              v60 = (29 * v58[2] + 150 * v58[1] + 77 * (unsigned int)*v58 + 129) >> 8;
              *(_DWORD *)v58 = v60 | ((v60 | ((v60 | (v58[3] << 8)) << 8)) << 8);
              v58 = (unsigned __int8 *)(v129 + 4);
              v129 += 4LL;
              --v59;
            }
            while ( v59 );
            v14 = v125;
          }
          BYTE2(v122) = 102;
        }
      }
    }
    else
    {
      CompatibleDC = *(HDC *)(W32GetUserSessionState(v47, 0LL) + 44392);
      if ( !CompatibleDC )
      {
        goto LABEL_84;
      }
    }
    GreAlphaBlend(
      (__int64)a1,
      v130 + v9,
      v130 + v128,
      v37,
      DpiDependentMetric,
      (__int64)CompatibleDC,
      0,
      0,
      v37,
      DpiDependentMetric,
      v122,
      0LL);
LABEL_84:
    if ( !a6 )
    {
LABEL_99:
      v64 = W32GetUserSessionState(v47, v48);
      GreSelectBitmap(*(_QWORD *)(v64 + 44392), v131);
      goto LABEL_100;
    }
    if ( v50 == -1 )
    {
LABEL_87:
      if ( v49 )
      {
        LOBYTE(v48) = 5;
        GreDereferenceObject(v49, v48, 0LL);
      }
      if ( CompatibleDC )
      {
        GreDeleteDC((__int64)CompatibleDC);
      }
      goto LABEL_99;
    }
LABEL_86:
    GreSelectBitmap((__int64)CompatibleDC, v50);
    goto LABEL_87;
  }
  while ( 1 )
  {
LABEL_49:
    if ( !*(_QWORD *)(*(_QWORD *)v14 + 56LL) && *(_QWORD *)(*v126[0] + 80) )
    {
      SetupFakeMDIAppStuff((__int64)v126, v14);
    }
    v29 = (struct tagWND *)HMValidateHandleNoRip(*(_QWORD *)(*(_QWORD *)v14 + 56LL), 1);
    if ( v29 )
    {
      break;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v14 + 56LL) )
    {
      goto LABEL_56;
    }
    *(_QWORD *)(*(_QWORD *)v14 + 56LL) = 0LL;
  }
  WindowSmIcon = GetWindowSmIcon(v29);
  if ( WindowSmIcon )
  {
    goto LABEL_57;
  }
LABEL_56:
  WindowSmIcon = *(struct tagCURSOR **)(W32GetUserSessionState(v31, v30) + 36296);
LABEL_57:
  v33 = a3 - 4;
  v34 = a4 - 2;
  v35 = v121;
  if ( v121 && v34 < v33 )
  {
    v33 = v34;
  }
  v36 = W32GetUserSessionState(v31, v30);
  DrawIconEx(a1, v9 + 4, 1, (__int64)WindowSmIcon, v33, v34, 0, *(_QWORD *)(*(_QWORD *)(v36 + 21040) + 4728LL), 19);
LABEL_101:
  if ( v127 )
  {
    v65 = v127;
  }
  else
  {
    v65 = *v126[0];
  }
  if ( !MNIspItemValid(v65, (__int64)v14) )
  {
    goto LABEL_132;
  }
  if ( a5 != (_DWORD)v67 )
  {
    goto LABEL_132;
  }
  v68 = (__int16 *)*((_QWORD *)v14 + 3);
  if ( !v68 )
  {
    goto LABEL_132;
  }
  v69 = *(_DWORD *)(*(_QWORD *)v14 + 48LL);
  v128 = v69;
  if ( !v69 )
  {
    goto LABEL_132;
  }
  v70 = *((_QWORD *)v14 + 11);
  if ( !v35 || *(_DWORD *)(*v126[0] + 72) == (_DWORD)v67 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v14 + 96LL) != v67 )
    {
      v9 += *(_DWORD *)(*(_QWORD *)v14 + 104LL) + 2;
    }
  }
  else
  {
    v9 = *(_DWORD *)(*v126[0] + 72);
  }
  DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
  v72 = *(_QWORD *)v14;
  v73 = DpiMetricsForCurrentThread;
  v129 = (__int64)DpiMetricsForCurrentThread;
  v74 = *((_DWORD *)DpiMetricsForCurrentThread + 7);
  v123 = v74;
  v75 = *(_DWORD *)(v72 + 76) - *((_DWORD *)DpiMetricsForCurrentThread + 5) - v74 - 1;
  if ( v75 > 0 )
  {
    v123 = v74 + v75 / 2;
  }
  if ( !v35 && !*(_QWORD *)(v72 + 96) )
  {
    v9 += *((_DWORD *)v73 + 4);
  }
  if ( *v68 == 8 && !v35 )
  {
    ++v68;
    v128 = v69 - 1;
    if ( v69 == 1 )
    {
      goto LABEL_131;
    }
  }
  CharPosition = (unsigned int)FindCharPosition(v68, 9);
  v77 = FindCharPosition(v68, 8);
  v79 = *(_DWORD *)(v78 + 72);
  v80 = v77;
  v81 = GetOemBitmapInfoForCurrentThread(63);
  v82 = 0LL;
  v83 = v79 - *(__int16 *)(v81 + 4) - 2;
  if ( (_DWORD)v80 && (_DWORD)v80 != v128 )
  {
    if ( (**(_DWORD **)v14 & 0x2000) != 0 && v121 )
    {
      v125 = 0LL;
      xxxPSMGetTextExtent(a1, v68, v80, (struct tagSIZE *)&v125);
      if ( v127 )
      {
        v84 = v127;
      }
      else
      {
        v84 = *v126[0];
      }
      if ( !MNIspItemValid(v84, (__int64)v14) )
      {
        goto LABEL_132;
      }
      if ( (unsigned int)Feature_2497680696__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v68, v70) )
        {
LABEL_131:
          v66 = v127;
LABEL_132:
          v85 = a1;
          goto LABEL_133;
        }
      }
      else if ( v70 != *((_QWORD *)v14 + 11) )
      {
        goto LABEL_131;
      }
      v9 = v83 - (_DWORD)v125;
    }
    xxxDrawMenuItemText(
      v126,
      (__int64)v14,
      a1,
      v130 + v9,
      v130 + v123,
      (unsigned __int16 *)v68,
      v80,
      *(_DWORD *)(*(_QWORD *)(*v126[0] + 40) + 40LL) & 4);
    if ( v127 )
    {
      v96 = v127;
    }
    else
    {
      v96 = *v126[0];
    }
    if ( !MNIspItemValid(v96, (__int64)v14) )
    {
      goto LABEL_215;
    }
    IsEnabledDeviceUsageNoInline = Feature_2497680696__private_IsEnabledDeviceUsageNoInline();
    v82 = 0LL;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v68, v70) )
      {
        goto LABEL_131;
      }
    }
    else if ( v70 != *((_QWORD *)v14 + 11) )
    {
      goto LABEL_131;
    }
    if ( (unsigned int)CharPosition <= (int)v80 + 1 )
    {
      goto LABEL_174;
    }
    if ( (**(_DWORD **)v14 & 0x2000) == 0 || v121 == v82.cx )
    {
      v125 = (struct tagITEM *)v82;
      xxxPSMGetTextExtent(a1, &v68[v80 + 1], CharPosition - v80 - 1, (struct tagSIZE *)&v125);
      if ( v127 )
      {
        v99 = v127;
      }
      else
      {
        v99 = *v126[0];
      }
      if ( !MNIspItemValid(v99, (__int64)v14) )
      {
        goto LABEL_215;
      }
      if ( (unsigned int)Feature_2497680696__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v68, v70) )
        {
          goto LABEL_131;
        }
      }
      else if ( v70 != *((_QWORD *)v14 + 11) )
      {
        goto LABEL_131;
      }
      v98 = *(_DWORD *)(*(_QWORD *)v14 + 80LL) - (_DWORD)v125;
    }
    else
    {
      v98 = v83 - *(_DWORD *)(*(_QWORD *)v14 + 80LL);
    }
    xxxPSMTextOut(
      a1,
      v98,
      v123,
      (WCHAR *)&v68[v80 + 1],
      CharPosition - v80 - 1,
      ~(*(_DWORD *)(*(_QWORD *)(*v126[0] + 40) + 40LL) << 18) & 0x100000);
    if ( v127 )
    {
      v100 = v127;
    }
    else
    {
      v100 = *v126[0];
    }
    if ( MNIspItemValid(v100, (__int64)v14) )
    {
      v101 = Feature_2497680696__private_IsEnabledDeviceUsageNoInline();
      v82 = 0LL;
      if ( v101 )
      {
        if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v68, v70) )
        {
          goto LABEL_131;
        }
      }
      else if ( v70 != *((_QWORD *)v14 + 11) )
      {
        goto LABEL_131;
      }
      goto LABEL_174;
    }
LABEL_215:
    v85 = a1;
    goto LABEL_133;
  }
  if ( (_DWORD)CharPosition && (_DWORD)v80 == v128 )
  {
    if ( (**(_DWORD **)v14 & 0x2000) != 0 )
    {
      v125 = 0LL;
      xxxPSMGetTextExtent(a1, v68, CharPosition, (struct tagSIZE *)&v125);
      if ( v127 )
      {
        v106 = v127;
      }
      else
      {
        v106 = *v126[0];
      }
      if ( !MNIspItemValid(v106, (__int64)v14) )
      {
        goto LABEL_132;
      }
      v107 = Feature_2497680696__private_IsEnabledDeviceUsageNoInline();
      v108 = 0LL;
      if ( v107 )
      {
        if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v68, v70) )
        {
          goto LABEL_131;
        }
      }
      else if ( v70 != *((_QWORD *)v14 + 11) )
      {
        goto LABEL_131;
      }
      v103 = v129;
      v9 = v83 - (_DWORD)v125;
      if ( v121 == (_DWORD)v108 && *(_QWORD *)(*(_QWORD *)v14 + 96LL) == v108 )
      {
        v9 += *(_DWORD *)(v129 + 16);
      }
    }
    else
    {
      v103 = v129;
    }
    v102 = v123;
    xxxDrawMenuItemText(
      v126,
      (__int64)v14,
      a1,
      v130 + v9,
      v130 + v123,
      (unsigned __int16 *)v68,
      CharPosition,
      *(_DWORD *)(*(_QWORD *)(*v126[0] + 40) + 40LL) & 4);
    if ( v127 )
    {
      v109 = v127;
    }
    else
    {
      v109 = *v126[0];
    }
    if ( !MNIspItemValid(v109, (__int64)v14) )
    {
      goto LABEL_132;
    }
    v110 = Feature_2497680696__private_IsEnabledDeviceUsageNoInline();
    v82 = 0LL;
    if ( v110 )
    {
      if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v68, v70) )
      {
        goto LABEL_131;
      }
    }
    else if ( v70 != *((_QWORD *)v14 + 11) )
    {
      goto LABEL_131;
    }
    goto LABEL_175;
  }
LABEL_174:
  v102 = v123;
  v103 = v129;
LABEL_175:
  v104 = v128;
  if ( (unsigned int)CharPosition >= v128 - 1 )
  {
    goto LABEL_131;
  }
  if ( (**(_DWORD **)v14 & 0x2000) == 0 || v121 == v82.cx )
  {
    v111 = (unsigned int)(*(_DWORD *)(v103 + 16) + *(_DWORD *)(*(_QWORD *)v14 + 80LL));
  }
  else
  {
    v125 = (struct tagITEM *)v82;
    xxxPSMGetTextExtent(a1, &v68[CharPosition + 1], v128 - CharPosition - 1, (struct tagSIZE *)&v125);
    if ( v127 )
    {
      v105 = v127;
    }
    else
    {
      v105 = *v126[0];
    }
    if ( !MNIspItemValid(v105, (__int64)v14) )
    {
      goto LABEL_132;
    }
    if ( (unsigned int)Feature_2497680696__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v68, v70) )
      {
        goto LABEL_131;
      }
    }
    else if ( v70 != *((_QWORD *)v14 + 11) )
    {
      goto LABEL_131;
    }
    v111 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v14 + 72LL) - *(_DWORD *)(*(_QWORD *)v14 + 80LL) - (_DWORD)v125);
  }
  v85 = a1;
  xxxPSMTextOut(
    a1,
    v111,
    v102,
    (WCHAR *)&v68[CharPosition + 1],
    v104 - CharPosition - 1,
    ~(*(_DWORD *)(*(_QWORD *)(*v126[0] + 40) + 40LL) << 18) & 0x100000);
  v66 = v127;
LABEL_133:
  if ( !v66 )
  {
    v66 = *v126[0];
  }
  if ( MNIspItemValid(v66, (__int64)v14) && a5 == (_DWORD)v87 && v121 != (_DWORD)v87 && *((_QWORD *)v14 + 2) != v87 )
  {
    v88 = GetOemBitmapInfoForCurrentThread((**(_DWORD **)v14 & 0x2000) != 0 ? 92 : 62);
    v86 = *(_QWORD *)v14;
    v89 = (__int16 *)v88;
    if ( *(_DWORD *)(*(_QWORD *)v14 + 76LL) >= *(__int16 *)(v88 + 6) )
    {
      v90 = PrepareHDCBITSBitmap(0LL);
      if ( v90 )
      {
        v91 = *(_DWORD **)v14;
        v92 = v89[3];
        v93 = v89[2];
        v94 = (int)(*(_DWORD *)(*(_QWORD *)v14 + 76LL) - v92 - 2) / 2;
        if ( v94 <= 0 )
        {
          v94 = 0;
        }
        if ( (*v91 & 0x2000) != 0 )
        {
          v95 = v89[2];
        }
        else
        {
          v95 = v91[18] - v93;
        }
        BltColor(v85, 0LL, v90, v95, v94, v93, v92, *v89, v89[1], 1u);
      }
    }
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v126, v86);
  return 1LL;
}
