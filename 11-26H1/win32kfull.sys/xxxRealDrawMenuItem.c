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
  __int64 v14; // r9
  __int64 v15; // r8
  struct tagITEM *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  bool v20; // zf
  __int64 v21; // rax
  unsigned int v22; // edx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  __int16 *OemBitmapInfoForCurrentThread; // rax
  int v29; // ebx
  struct tagWND *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  struct tagCURSOR *WindowSmIcon; // r15
  unsigned int v36; // ebx
  unsigned int v37; // r14d
  int v38; // r12d
  __int64 v39; // rax
  int v40; // r13d
  int DpiDependentMetric; // r15d
  int v42; // ecx
  __int64 v43; // rdx
  int v44; // r14d
  UINT DpiForSystem; // eax
  UINT v46; // eax
  __int64 v47; // rbx
  __int64 UserSessionState; // rax
  int ObjectW; // eax
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // r12
  __int64 v55; // r14
  __int64 v56; // rdx
  HDC CompatibleDC; // rbx
  __int64 v58; // r8
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rax
  unsigned __int8 *v65; // r9
  __int64 v66; // r10
  unsigned int v67; // r8d
  __int64 v68; // rcx
  unsigned int v69; // ebx
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // r10
  __int64 v74; // r11
  __int16 *v75; // rbx
  int v76; // r15d
  __int64 v77; // r14
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  __int64 v79; // r10
  struct tagDpiKMMetricsCacheNode *v80; // r9
  unsigned int v81; // r8d
  int v82; // eax
  __int64 CharPosition; // r12
  unsigned int v84; // eax
  __int64 v85; // r10
  int v86; // r15d
  __int64 v87; // r13
  __int64 v88; // rax
  struct tagSIZE v89; // r11
  int v90; // r15d
  __int64 v91; // rcx
  Gre::Base *v92; // r14
  __int64 v93; // rdx
  __int64 v94; // r11
  __int64 v95; // rax
  __int16 *v96; // rbx
  __int64 v97; // r8
  _DWORD *v98; // r9
  unsigned int v99; // r10d
  int v100; // edx
  LONG v101; // eax
  unsigned int v102; // r9d
  __int64 v103; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v105; // r15d
  __int64 v106; // rcx
  __int64 v107; // rcx
  int v108; // eax
  unsigned int v109; // r15d
  __int64 v110; // r13
  int v111; // esi
  __int64 v112; // rcx
  __int64 v113; // rcx
  int v114; // eax
  __int64 v115; // r11
  __int64 v116; // rcx
  int v117; // eax
  __int64 v118; // rdx
  int v120; // [rsp+20h] [rbp-E0h]
  int v121; // [rsp+28h] [rbp-D8h]
  int v122; // [rsp+30h] [rbp-D0h]
  int v123; // [rsp+38h] [rbp-C8h]
  int v124; // [rsp+40h] [rbp-C0h]
  int v125; // [rsp+48h] [rbp-B8h]
  int v126; // [rsp+50h] [rbp-B0h]
  int v127; // [rsp+58h] [rbp-A8h]
  int v128; // [rsp+70h] [rbp-90h]
  int v129; // [rsp+74h] [rbp-8Ch]
  unsigned int v130; // [rsp+74h] [rbp-8Ch]
  struct tagITEM *v132; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v133[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v134; // [rsp+98h] [rbp-68h]
  int v135; // [rsp+A0h] [rbp-60h]
  __int64 v136; // [rsp+A8h] [rbp-58h] BYREF
  BOOL v137; // [rsp+B0h] [rbp-50h]
  __int64 v138; // [rsp+B8h] [rbp-48h]
  _OWORD v139[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v140; // [rsp+E0h] [rbp-20h]
  int v141; // [rsp+E8h] [rbp-18h]
  _BYTE v142[16]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v143; // [rsp+100h] [rbp+0h]
  unsigned __int16 v144; // [rsp+102h] [rbp+2h]
  __int16 v145; // [rsp+11Eh] [rbp+1Eh]
  int v146; // [rsp+120h] [rbp+20h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v133, (__int64)a2);
  v9 = 0;
  v137 = 0;
  v10 = PtiCurrent();
  v11 = *a2;
  v12 = v10;
  v134 = 0LL;
  v13 = 0;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v133, v11);
  v15 = 8LL;
  v16 = (struct tagITEM *)a2[1];
  v132 = v16;
  v17 = *(_QWORD *)(*v133[0] + 40);
  v18 = *(_DWORD *)(v17 + 40) & 1;
  v128 = *(_DWORD *)(v17 + 40) & 1;
  if ( v128 )
  {
    v9 = 2;
    if ( *(int *)(*(_QWORD *)(*v133[0] + 40) + 40LL) < 0 )
    {
      v9 = 4;
      goto LABEL_16;
    }
    if ( a5 )
    {
      v19 = *(_QWORD *)v16;
      if ( (*(_DWORD *)(*(_QWORD *)v16 + 4LL) & 8) != 0 )
      {
        v20 = *(_QWORD *)(v19 + 24) == 0LL;
      }
      else
      {
        v20 = *(_QWORD *)(v19 + 32) == 0LL;
      }
      LOBYTE(v13) = !v20;
    }
    else
    {
      v13 = DrawMenuItemCheckMark(a1, v16);
    }
    if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(*v133[0] + 40) + 40LL), 0x1Au)
       || !*(_QWORD *)(*(_QWORD *)v16 + 96LL)
       || v13)
      && (**(_DWORD **)v16 & 0x2000) == 0 )
    {
      v9 = *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) + 4;
    }
    goto LABEL_15;
  }
  if ( MNIsFlatMenu(*v133[0], v18, 8LL, v14) )
  {
LABEL_15:
    LODWORD(v18) = v128;
    goto LABEL_16;
  }
  LODWORD(v18) = 0;
  v137 = *(char *)(*(_QWORD *)v16 + 4LL) < 0;
LABEL_16:
  if ( !*(_QWORD *)(*(_QWORD *)v16 + 96LL)
    || v13 && _bittest((const signed __int32 *)(*(_QWORD *)(*v133[0] + 40) + 40LL), 0x1Au) )
  {
    goto LABEL_100;
  }
  if ( a5 )
  {
    goto LABEL_61;
  }
  v15 = *(unsigned int *)(*(_QWORD *)v16 + 4LL);
  v21 = *(_QWORD *)(*(_QWORD *)v16 + 96LL);
  if ( (v15 & 0x20000000) != 0 )
  {
    if ( v21 == 1 )
    {
      goto LABEL_49;
    }
    v22 = v9;
    v23 = v21 - 2;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( v24 )
      {
        v25 = v24 - 2;
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( v26 )
          {
            if ( v26 != 1 )
            {
              v27 = PrepareHDCBITSBitmap(0LL);
              if ( v27 )
              {
                OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(*(_DWORD *)(*(_QWORD *)v16 + 96LL) + 79);
                BltColor(
                  a1,
                  0LL,
                  v27,
                  v9,
                  (unsigned int)(*(_DWORD *)(*(_QWORD *)v16 + 76LL) - OemBitmapInfoForCurrentThread[3]) >> 1,
                  OemBitmapInfoForCurrentThread[2],
                  OemBitmapInfoForCurrentThread[3],
                  *OemBitmapInfoForCurrentThread,
                  OemBitmapInfoForCurrentThread[1],
                  1u);
              }
              goto LABEL_100;
            }
            v29 = 25;
            v22 = v9 + 2;
          }
          else
          {
            v29 = 21;
          }
          goto LABEL_38;
        }
        v29 = 18;
      }
      else
      {
        v29 = 22;
        v22 = v9 + 2;
      }
    }
    else
    {
      v29 = 26;
    }
    if ( (v15 & 0x80u) != 0LL )
    {
      ++v29;
    }
LABEL_38:
    BitBltSysBmp((__int64)a1, v22, 2u, v29, 1);
LABEL_100:
    v38 = v128;
    goto LABEL_101;
  }
  if ( v21 == -1 )
  {
    xxxSendMenuDrawItemMessage((__int64)a1, 1, v133, v16, 1, v9, 0LL);
    goto LABEL_100;
  }
  if ( *((_WORD *)v12 + 332) > 0x400u
    || (!*(_QWORD *)(*(_QWORD *)v16 + 56LL) || *((_QWORD *)v16 + 3))
    && ((_DWORD)v18
     || v16 != *(struct tagITEM **)(*v133[0] + 88)
     || *(_DWORD *)(*(_QWORD *)(*v133[0] + 40) + 44LL) <= 1u
     || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v133[0] + 88) + 96LL) + 96LL)
     || !*((_QWORD *)v16 + 2)) )
  {
LABEL_61:
    v40 = *(_DWORD *)(*(_QWORD *)v16 + 104LL);
    DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v16 + 108LL);
    if ( (_DWORD)v18 )
    {
      v42 = *(_DWORD *)(*(_QWORD *)v16 + 76LL) - DpiDependentMetric;
      v43 = (unsigned int)(v42 >> 31);
      v44 = v42 / 2;
      if ( v42 <= 0 )
      {
        v44 = 0;
      }
      v135 = v44;
    }
    else
    {
      DpiForSystem = GetDpiForSystem();
      if ( DpiDependentMetric <= (int)GetDpiDependentMetric(26, DpiForSystem) )
      {
        v46 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(26, v46);
      }
      else
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v16 + 108LL);
      }
      v44 = 0;
      v135 = 0;
      if ( *((_QWORD *)v16 + 3) )
      {
        v9 += *((_DWORD *)GetDpiMetricsForCurrentThread() + 4);
      }
    }
    v47 = *(_QWORD *)(*(_QWORD *)v16 + 96LL);
    UserSessionState = W32GetUserSessionState(*(_QWORD *)v16, v43, v15, v14);
    v138 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44392), v47);
    if ( !v138 )
    {
      goto LABEL_100;
    }
    memset_0(v142, 0, 0x68uLL);
    ObjectW = GreExtGetObjectW(*(Gre::Base **)(*(_QWORD *)v16 + 96LL), 104, (__int64)v142);
    v53 = 0LL;
    if ( !a5 || (v50 = *(_QWORD *)v16, **(_DWORD **)v16 == 4) )
    {
      if ( ObjectW != 104 || v145 != 32 || v146 || **(_DWORD **)v16 == 4 )
      {
        v68 = v143 * (unsigned int)v144;
        if ( (_DWORD)v68 == 1 )
        {
          v69 = 12060490;
        }
        else
        {
          v69 = (unsigned int)MNDrawHilite((__int64)v133, v16) != 0 ? 3342344 : 13369376;
        }
        v70 = W32GetUserSessionState(v68, v53, v51, v52);
        GreBitBltInternal(
          a1,
          v137 + v9,
          v137 + v44,
          v40,
          DpiDependentMetric,
          *(_QWORD *)(v70 + 44392),
          0,
          0,
          v69,
          0xFFFFFFu,
          0);
      }
      goto LABEL_99;
    }
    v54 = 0LL;
    v129 = 33488896;
    v55 = 0LL;
    if ( a6 )
    {
      v136 = 0LL;
      memset(v139, 0, sizeof(v139));
      v140 = 0LL;
      v141 = 0;
      CompatibleDC = (HDC)GreCreateCompatibleDC((__int64)a1);
      if ( !CompatibleDC )
      {
        goto LABEL_86;
      }
      LODWORD(v139[0]) = 40;
      *(_QWORD *)((char *)v139 + 4) = __PAIR64__(DpiDependentMetric, v40);
      *(_QWORD *)((char *)v139 + 12) = 2097153LL;
      v59 = GreCreateReferencedDIBitmap(
              CompatibleDC,
              v56,
              v58,
              (unsigned int *)v139,
              v120,
              v121,
              v122,
              v123,
              v124,
              v125,
              v126,
              v127,
              &v136);
      v54 = v59;
      if ( v59 )
      {
        v55 = GreSelectBitmap((__int64)CompatibleDC, v59);
        if ( v55 != -1 )
        {
          v64 = W32GetUserSessionState(v61, v60, v62, v63);
          GreAlphaBlend(
            (__int64)CompatibleDC,
            0,
            0,
            v40,
            DpiDependentMetric,
            *(_QWORD *)(v64 + 44392),
            0,
            0,
            v40,
            DpiDependentMetric,
            33488896,
            0LL);
          if ( v40 * DpiDependentMetric > 0 )
          {
            v65 = (unsigned __int8 *)v136;
            v66 = (unsigned int)(v40 * DpiDependentMetric);
            do
            {
              v67 = (29 * v65[2] + 150 * v65[1] + 77 * (unsigned int)*v65 + 129) >> 8;
              *(_DWORD *)v65 = v67 | ((v67 | ((v67 | (v65[3] << 8)) << 8)) << 8);
              v65 = (unsigned __int8 *)(v136 + 4);
              v136 += 4LL;
              --v66;
            }
            while ( v66 );
            v16 = v132;
          }
          BYTE2(v129) = 102;
        }
      }
    }
    else
    {
      CompatibleDC = *(HDC *)(W32GetUserSessionState(v50, 0LL, v51, v52) + 44392);
      if ( !CompatibleDC )
      {
        goto LABEL_84;
      }
    }
    GreAlphaBlend(
      (__int64)a1,
      v137 + v9,
      v137 + v135,
      v40,
      DpiDependentMetric,
      (__int64)CompatibleDC,
      0,
      0,
      v40,
      DpiDependentMetric,
      v129,
      0LL);
LABEL_84:
    if ( !a6 )
    {
LABEL_99:
      v71 = W32GetUserSessionState(v50, v53, v51, v52);
      GreSelectBitmap(*(_QWORD *)(v71 + 44392), v138);
      goto LABEL_100;
    }
    if ( v55 == -1 )
    {
LABEL_87:
      if ( v54 )
      {
        LOBYTE(v53) = 5;
        GreDereferenceObject(v54, v53, 0LL);
      }
      if ( CompatibleDC )
      {
        GreDeleteDC((__int64)CompatibleDC);
      }
      goto LABEL_99;
    }
LABEL_86:
    GreSelectBitmap((__int64)CompatibleDC, v55);
    goto LABEL_87;
  }
  while ( 1 )
  {
LABEL_49:
    if ( !*(_QWORD *)(*(_QWORD *)v16 + 56LL) && *(_QWORD *)(*v133[0] + 80) )
    {
      SetupFakeMDIAppStuff((__int64)v133, v16);
    }
    v30 = (struct tagWND *)HMValidateHandleNoRip(*(_QWORD *)(*(_QWORD *)v16 + 56LL), 1);
    if ( v30 )
    {
      break;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v16 + 56LL) )
    {
      goto LABEL_56;
    }
    *(_QWORD *)(*(_QWORD *)v16 + 56LL) = 0LL;
  }
  WindowSmIcon = GetWindowSmIcon(v30);
  if ( WindowSmIcon )
  {
    goto LABEL_57;
  }
LABEL_56:
  WindowSmIcon = *(struct tagCURSOR **)(W32GetUserSessionState(v32, v31, v33, v34) + 36296);
LABEL_57:
  v36 = a3 - 4;
  v37 = a4 - 2;
  v38 = v128;
  if ( v128 && v37 < v36 )
  {
    v36 = v37;
  }
  v39 = W32GetUserSessionState(v32, v31, v33, v34);
  DrawIconEx(a1, v9 + 4, 1LL, (__int64)WindowSmIcon, v36, v37, 0, *(_QWORD *)(*(_QWORD *)(v39 + 21040) + 4728LL), 19);
LABEL_101:
  if ( v134 )
  {
    v72 = v134;
  }
  else
  {
    v72 = *v133[0];
  }
  if ( !MNIspItemValid(v72, (__int64)v16) )
  {
    goto LABEL_132;
  }
  if ( a5 != (_DWORD)v74 )
  {
    goto LABEL_132;
  }
  v75 = (__int16 *)*((_QWORD *)v16 + 3);
  if ( !v75 )
  {
    goto LABEL_132;
  }
  v76 = *(_DWORD *)(*(_QWORD *)v16 + 48LL);
  v135 = v76;
  if ( !v76 )
  {
    goto LABEL_132;
  }
  v77 = *((_QWORD *)v16 + 11);
  if ( !v38 || *(_DWORD *)(*v133[0] + 72) == (_DWORD)v74 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v16 + 96LL) != v74 )
    {
      v9 += *(_DWORD *)(*(_QWORD *)v16 + 104LL) + 2;
    }
  }
  else
  {
    v9 = *(_DWORD *)(*v133[0] + 72);
  }
  DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
  v79 = *(_QWORD *)v16;
  v80 = DpiMetricsForCurrentThread;
  v136 = (__int64)DpiMetricsForCurrentThread;
  v81 = *((_DWORD *)DpiMetricsForCurrentThread + 7);
  v130 = v81;
  v82 = *(_DWORD *)(v79 + 76) - *((_DWORD *)DpiMetricsForCurrentThread + 5) - v81 - 1;
  if ( v82 > 0 )
  {
    v130 = v81 + v82 / 2;
  }
  if ( !v38 && !*(_QWORD *)(v79 + 96) )
  {
    v9 += *((_DWORD *)v80 + 4);
  }
  if ( *v75 == 8 && !v38 )
  {
    ++v75;
    v135 = v76 - 1;
    if ( v76 == 1 )
    {
      goto LABEL_131;
    }
  }
  CharPosition = (unsigned int)FindCharPosition(v75, 9);
  v84 = FindCharPosition(v75, 8);
  v86 = *(_DWORD *)(v85 + 72);
  v87 = v84;
  v88 = GetOemBitmapInfoForCurrentThread(63);
  v89 = 0LL;
  v90 = v86 - *(__int16 *)(v88 + 4) - 2;
  if ( (_DWORD)v87 && (_DWORD)v87 != v135 )
  {
    if ( (**(_DWORD **)v16 & 0x2000) != 0 && v128 )
    {
      v132 = 0LL;
      xxxPSMGetTextExtent(a1, v75, v87, (struct tagSIZE *)&v132);
      if ( v134 )
      {
        v91 = v134;
      }
      else
      {
        v91 = *v133[0];
      }
      if ( !MNIspItemValid(v91, (__int64)v16) )
      {
        goto LABEL_132;
      }
      if ( (unsigned int)Feature_2497680696__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !MNIspItemStringUnchanged(v16, (unsigned __int16 *)v75, v77) )
        {
LABEL_131:
          v73 = v134;
LABEL_132:
          v92 = a1;
          goto LABEL_133;
        }
      }
      else if ( v77 != *((_QWORD *)v16 + 11) )
      {
        goto LABEL_131;
      }
      v9 = v90 - (_DWORD)v132;
    }
    xxxDrawMenuItemText(
      v133,
      (__int64)v16,
      a1,
      v137 + v9,
      v137 + v130,
      (unsigned __int16 *)v75,
      v87,
      *(_DWORD *)(*(_QWORD *)(*v133[0] + 40) + 40LL) & 4);
    if ( v134 )
    {
      v103 = v134;
    }
    else
    {
      v103 = *v133[0];
    }
    if ( !MNIspItemValid(v103, (__int64)v16) )
    {
      goto LABEL_215;
    }
    IsEnabledDeviceUsageNoInline = Feature_2497680696__private_IsEnabledDeviceUsageNoInline();
    v89 = 0LL;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( !MNIspItemStringUnchanged(v16, (unsigned __int16 *)v75, v77) )
      {
        goto LABEL_131;
      }
    }
    else if ( v77 != *((_QWORD *)v16 + 11) )
    {
      goto LABEL_131;
    }
    if ( (unsigned int)CharPosition <= (int)v87 + 1 )
    {
      goto LABEL_174;
    }
    if ( (**(_DWORD **)v16 & 0x2000) == 0 || v128 == v89.cx )
    {
      v132 = (struct tagITEM *)v89;
      xxxPSMGetTextExtent(a1, &v75[v87 + 1], CharPosition - v87 - 1, (struct tagSIZE *)&v132);
      if ( v134 )
      {
        v106 = v134;
      }
      else
      {
        v106 = *v133[0];
      }
      if ( !MNIspItemValid(v106, (__int64)v16) )
      {
        goto LABEL_215;
      }
      if ( (unsigned int)Feature_2497680696__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !MNIspItemStringUnchanged(v16, (unsigned __int16 *)v75, v77) )
        {
          goto LABEL_131;
        }
      }
      else if ( v77 != *((_QWORD *)v16 + 11) )
      {
        goto LABEL_131;
      }
      v105 = *(_DWORD *)(*(_QWORD *)v16 + 80LL) - (_DWORD)v132;
    }
    else
    {
      v105 = v90 - *(_DWORD *)(*(_QWORD *)v16 + 80LL);
    }
    xxxPSMTextOut(
      a1,
      v105,
      v130,
      (WCHAR *)&v75[v87 + 1],
      CharPosition - v87 - 1,
      ~(*(_DWORD *)(*(_QWORD *)(*v133[0] + 40) + 40LL) << 18) & 0x100000);
    if ( v134 )
    {
      v107 = v134;
    }
    else
    {
      v107 = *v133[0];
    }
    if ( MNIspItemValid(v107, (__int64)v16) )
    {
      v108 = Feature_2497680696__private_IsEnabledDeviceUsageNoInline();
      v89 = 0LL;
      if ( v108 )
      {
        if ( !MNIspItemStringUnchanged(v16, (unsigned __int16 *)v75, v77) )
        {
          goto LABEL_131;
        }
      }
      else if ( v77 != *((_QWORD *)v16 + 11) )
      {
        goto LABEL_131;
      }
      goto LABEL_174;
    }
LABEL_215:
    v92 = a1;
    goto LABEL_133;
  }
  if ( (_DWORD)CharPosition && (_DWORD)v87 == v135 )
  {
    if ( (**(_DWORD **)v16 & 0x2000) != 0 )
    {
      v132 = 0LL;
      xxxPSMGetTextExtent(a1, v75, CharPosition, (struct tagSIZE *)&v132);
      if ( v134 )
      {
        v113 = v134;
      }
      else
      {
        v113 = *v133[0];
      }
      if ( !MNIspItemValid(v113, (__int64)v16) )
      {
        goto LABEL_132;
      }
      v114 = Feature_2497680696__private_IsEnabledDeviceUsageNoInline();
      v115 = 0LL;
      if ( v114 )
      {
        if ( !MNIspItemStringUnchanged(v16, (unsigned __int16 *)v75, v77) )
        {
          goto LABEL_131;
        }
      }
      else if ( v77 != *((_QWORD *)v16 + 11) )
      {
        goto LABEL_131;
      }
      v110 = v136;
      v9 = v90 - (_DWORD)v132;
      if ( v128 == (_DWORD)v115 && *(_QWORD *)(*(_QWORD *)v16 + 96LL) == v115 )
      {
        v9 += *(_DWORD *)(v136 + 16);
      }
    }
    else
    {
      v110 = v136;
    }
    v109 = v130;
    xxxDrawMenuItemText(
      v133,
      (__int64)v16,
      a1,
      v137 + v9,
      v137 + v130,
      (unsigned __int16 *)v75,
      CharPosition,
      *(_DWORD *)(*(_QWORD *)(*v133[0] + 40) + 40LL) & 4);
    if ( v134 )
    {
      v116 = v134;
    }
    else
    {
      v116 = *v133[0];
    }
    if ( !MNIspItemValid(v116, (__int64)v16) )
    {
      goto LABEL_132;
    }
    v117 = Feature_2497680696__private_IsEnabledDeviceUsageNoInline();
    v89 = 0LL;
    if ( v117 )
    {
      if ( !MNIspItemStringUnchanged(v16, (unsigned __int16 *)v75, v77) )
      {
        goto LABEL_131;
      }
    }
    else if ( v77 != *((_QWORD *)v16 + 11) )
    {
      goto LABEL_131;
    }
    goto LABEL_175;
  }
LABEL_174:
  v109 = v130;
  v110 = v136;
LABEL_175:
  v111 = v135;
  if ( (unsigned int)CharPosition >= v135 - 1 )
  {
    goto LABEL_131;
  }
  if ( (**(_DWORD **)v16 & 0x2000) == 0 || v128 == v89.cx )
  {
    v118 = (unsigned int)(*(_DWORD *)(v110 + 16) + *(_DWORD *)(*(_QWORD *)v16 + 80LL));
  }
  else
  {
    v132 = (struct tagITEM *)v89;
    xxxPSMGetTextExtent(a1, &v75[CharPosition + 1], v135 - CharPosition - 1, (struct tagSIZE *)&v132);
    if ( v134 )
    {
      v112 = v134;
    }
    else
    {
      v112 = *v133[0];
    }
    if ( !MNIspItemValid(v112, (__int64)v16) )
    {
      goto LABEL_132;
    }
    if ( (unsigned int)Feature_2497680696__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !MNIspItemStringUnchanged(v16, (unsigned __int16 *)v75, v77) )
      {
        goto LABEL_131;
      }
    }
    else if ( v77 != *((_QWORD *)v16 + 11) )
    {
      goto LABEL_131;
    }
    v118 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v16 + 72LL) - *(_DWORD *)(*(_QWORD *)v16 + 80LL) - (_DWORD)v132);
  }
  v92 = a1;
  xxxPSMTextOut(
    a1,
    v118,
    v109,
    (WCHAR *)&v75[CharPosition + 1],
    v111 - CharPosition - 1,
    ~(*(_DWORD *)(*(_QWORD *)(*v133[0] + 40) + 40LL) << 18) & 0x100000);
  v73 = v134;
LABEL_133:
  if ( !v73 )
  {
    v73 = *v133[0];
  }
  if ( MNIspItemValid(v73, (__int64)v16) && a5 == (_DWORD)v94 && v128 != (_DWORD)v94 && *((_QWORD *)v16 + 2) != v94 )
  {
    v95 = GetOemBitmapInfoForCurrentThread((**(_DWORD **)v16 & 0x2000) != 0 ? 92 : 62);
    v93 = *(_QWORD *)v16;
    v96 = (__int16 *)v95;
    if ( *(_DWORD *)(*(_QWORD *)v16 + 76LL) >= *(__int16 *)(v95 + 6) )
    {
      v97 = PrepareHDCBITSBitmap(0LL);
      if ( v97 )
      {
        v98 = *(_DWORD **)v16;
        v99 = v96[3];
        v100 = v96[2];
        v101 = (int)(*(_DWORD *)(*(_QWORD *)v16 + 76LL) - v99 - 2) / 2;
        if ( v101 <= 0 )
        {
          v101 = 0;
        }
        if ( (*v98 & 0x2000) != 0 )
        {
          v102 = v96[2];
        }
        else
        {
          v102 = v98[18] - v100;
        }
        BltColor(v92, 0LL, v97, v102, v101, v100, v99, *v96, v96[1], 1u);
      }
    }
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v133, v93);
  return 1LL;
}
