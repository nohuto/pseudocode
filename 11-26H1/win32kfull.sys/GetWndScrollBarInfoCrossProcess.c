/*
 * XREFs of GetWndScrollBarInfoCrossProcess
 * Callers:
 *     W32AttachToProcessAndExecute__lambda_679956ec8699b4d63e5c901704edddc1___
 * Callees:
 *     GETCLIENTWNDINFO
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetObjectIdString
 *     GetRect
 *     memset_0
 *     SetLastNtError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_ddddddddddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qsllll
 */

char __fastcall GetWndScrollBarInfoCrossProcess(const struct tagWND *a1, int a2, int *a3)
{
  int *v3; // rbx
  const struct tagWND *v4; // r15
  int v5; // edx
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // r8
  char v9; // si
  char v10; // di
  int v11; // ebx
  __int64 v12; // rax
  char v13; // r12
  char v14; // r13
  __int64 v15; // r15
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  void *v19; // r9
  int v20; // r13d
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v24; // edx
  __int64 CurrentProcessWow64Process; // rax
  char v26; // al
  __int64 v27; // rax
  __int64 v28; // r8
  int v29; // edx
  int v30; // ecx
  char v31; // cl
  int v32; // r12d
  int v33; // r15d
  UINT DpiForSystem; // eax
  UINT v35; // eax
  int v36; // ecx
  int v37; // r13d
  UINT v38; // eax
  int v39; // eax
  int v40; // r14d
  UINT v41; // eax
  int DpiDependentMetric; // eax
  int v43; // ecx
  UINT v44; // eax
  int v45; // r9d
  INT v46; // r8d
  int v47; // eax
  int v48; // r10d
  int v49; // r15d
  INT v50; // eax
  INT v51; // r11d
  INT v52; // r11d
  INT v53; // edx
  int v54; // eax
  INT v55; // r8d
  int v56; // eax
  char v57; // al
  __int64 v58; // rax
  int v59; // r15d
  __int64 v60; // rcx
  int v61; // r10d
  int v62; // r9d
  int v63; // ecx
  int v64; // eax
  int v65; // r8d
  int v66; // eax
  int v67; // edx
  int v68; // eax
  char v69; // cl
  __int64 v70; // rax
  int v71; // edx
  int v72; // ecx
  int v73; // edx
  __int64 v74; // r8
  char v75; // bl
  __int64 v76; // rax
  __int64 v77; // [rsp+20h] [rbp-1A8h]
  __int64 v78; // [rsp+28h] [rbp-1A0h]
  __int64 v79; // [rsp+30h] [rbp-198h]
  __int64 v80; // [rsp+38h] [rbp-190h]
  __int64 v81; // [rsp+40h] [rbp-188h]
  char v82; // [rsp+88h] [rbp-140h]
  char v83; // [rsp+C0h] [rbp-108h]
  char v84; // [rsp+C0h] [rbp-108h]
  char v85; // [rsp+C0h] [rbp-108h]
  char v86; // [rsp+C1h] [rbp-107h]
  char v87; // [rsp+C1h] [rbp-107h]
  int v88; // [rsp+C4h] [rbp-104h]
  int v89; // [rsp+C4h] [rbp-104h]
  int v90; // [rsp+C8h] [rbp-100h]
  char v91; // [rsp+C8h] [rbp-100h]
  int v92; // [rsp+CCh] [rbp-FCh]
  int v93; // [rsp+D0h] [rbp-F8h]
  INT v94; // [rsp+D0h] [rbp-F8h]
  int v95; // [rsp+D4h] [rbp-F4h]
  int v96; // [rsp+D8h] [rbp-F0h]
  int v97; // [rsp+DCh] [rbp-ECh]
  INT b; // [rsp+E0h] [rbp-E8h]
  int v99; // [rsp+E4h] [rbp-E4h]
  __int128 v100; // [rsp+E8h] [rbp-E0h] BYREF
  int v101; // [rsp+F8h] [rbp-D0h]
  const struct tagWND *v102; // [rsp+100h] [rbp-C8h]
  volatile void *Address; // [rsp+108h] [rbp-C0h]
  __int64 v104; // [rsp+110h] [rbp-B8h]
  __int128 v105; // [rsp+128h] [rbp-A0h]
  __int128 v106; // [rsp+138h] [rbp-90h]
  _DWORD v107[9]; // [rsp+150h] [rbp-78h] BYREF
  int v108; // [rsp+174h] [rbp-54h]
  int v109; // [rsp+178h] [rbp-50h]
  int v110; // [rsp+17Ch] [rbp-4Ch]
  int v111; // [rsp+180h] [rbp-48h]
  int v112; // [rsp+184h] [rbp-44h]

  v3 = a3;
  *(_QWORD *)&v100 = a3;
  v101 = a2;
  v4 = a1;
  v102 = a1;
  memset_0(v107, 0, 0x40uLL);
  v104 = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  if ( *v3 == 60 )
  {
    *(_OWORD *)(v3 + 9) = 0LL;
    *(_QWORD *)(v3 + 13) = 0LL;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v14 = 0;
      v13 = 1;
    }
    else
    {
      v13 = 1;
      v14 = 1;
    }
    v83 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = *(_QWORD *)v4;
      UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v5, v6);
      GetObjectIdString(v101, v17, v18, *(_QWORD *)(UserSessionState + 70528));
      HIDWORD(v81) = HIDWORD(v15);
      WPP_RECORDER_AND_TRACE_SF_qsllll(
        WPP_GLOBAL_Control->Logger,
        v14,
        v83,
        v19,
        v77,
        v78,
        0xBu,
        (GUID *)&WPP_2e67e9fa08d535185c46e09b0a9d78fc_Traceguids);
      v3 = (int *)v100;
      v4 = v102;
    }
    if ( v101 == -5 )
    {
      v20 = 1;
      v92 = 1;
      v21 = *((_QWORD *)v4 + 5);
      if ( (*(_BYTE *)(v21 + 30) & 0x20) != 0 )
      {
        if ( (*(_BYTE *)(v21 + 16) & 2) == 0 )
        {
          v3[9] |= 0x10000u;
        }
      }
      else
      {
        v3[9] |= 0x8000u;
      }
    }
    else
    {
      if ( v101 != -6 )
      {
        UserSetLastError(87);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v13 = 0;
        }
        v75 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v76 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v73, v74);
          LODWORD(v81) = v101;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v13,
            v75,
            *(void **)(v76 + 70528),
            2u,
            9u,
            0xCu,
            (GUID *)&WPP_2e67e9fa08d535185c46e09b0a9d78fc_Traceguids,
            v81);
        }
        return 0;
      }
      v20 = 0;
      v92 = 0;
      v22 = *((_QWORD *)v4 + 5);
      if ( (*(_BYTE *)(v22 + 30) & 0x10) != 0 )
      {
        if ( (*(_BYTE *)(v22 + 16) & 4) == 0 )
        {
          v3[9] |= 0x10000u;
        }
      }
      else
      {
        v3[9] |= 0x8000u;
      }
    }
    if ( (v3[9] & 0x8000) != 0 )
    {
      return 1;
    }
    Address = *(volatile void **)(GETCLIENTWNDINFO(v4) + 32);
    if ( Address )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      ProbeForRead(Address, 0x24uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
      v105 = *(_OWORD *)Address;
      v106 = *((_OWORD *)Address + 1);
      LODWORD(v104) = *((_DWORD *)Address + 8);
    }
    if ( v20 )
    {
      LODWORD(Address) = ((int)v105 >> 2) & 3;
    }
    else
    {
      LODWORD(Address) = v105 & 3;
    }
    if ( (v3[9] & 0x10000) != 0 )
    {
      v62 = v112;
      v65 = v107[7];
      v37 = v107[6];
      v67 = v107[5];
      v40 = v107[4];
      v61 = v92;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (LOBYTE(v24) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v24) = 0;
      }
      v84 = v24;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v26 = 0;
      }
      v86 = v26;
      if ( (_BYTE)v24 || v26 )
      {
        v27 = W32GetUserSessionState(*(_DWORD *)(*((_QWORD *)v4 + 5) + 104LL), v24, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_qdddddddddddd(
          WPP_GLOBAL_Control->Logger,
          v84,
          v86,
          *(void **)(v27 + 70528),
          5u,
          9u,
          0xEu,
          (GUID *)&WPP_2e67e9fa08d535185c46e09b0a9d78fc_Traceguids);
        v3 = (int *)v100;
        v4 = v102;
        v20 = v92;
      }
      v100 = 0LL;
      GetRect(v4, (__int64)&v100, 33);
      v28 = *((_QWORD *)v4 + 5);
      if ( (*(_BYTE *)(v28 + 26) & 0x40) != 0 )
      {
        v29 = *(_DWORD *)(v28 + 96) - *(_DWORD *)(v28 + 88);
        v30 = v100;
        LODWORD(v100) = v29 - DWORD2(v100);
        DWORD2(v100) = v29 - v30;
      }
      if ( v20 )
      {
        v31 = *(_BYTE *)(v28 + 16) & 2;
        if ( (*(_BYTE *)(v28 + 25) & 0x40) != 0 )
        {
          v32 = v100;
          v33 = v100;
          if ( v31 )
          {
            DpiForSystem = GetDpiForSystem();
            v32 -= GetDpiDependentMetric(0, DpiForSystem);
          }
        }
        else
        {
          v33 = DWORD2(v100);
          v32 = DWORD2(v100);
          if ( v31 )
          {
            v35 = GetDpiForSystem();
            v33 += GetDpiDependentMetric(0, v35);
          }
        }
        v36 = HIDWORD(v100);
        v88 = HIDWORD(v100);
        v37 = DWORD1(v100);
        v93 = DWORD1(v100);
      }
      else
      {
        v36 = HIDWORD(v100);
        v88 = HIDWORD(v100);
        v37 = HIDWORD(v100);
        v93 = HIDWORD(v100);
        if ( (*(_BYTE *)(v28 + 16) & 4) != 0 )
        {
          v38 = GetDpiForSystem();
          v36 = GetDpiDependentMetric(1, v38) + v37;
          v88 = v36;
        }
        v33 = DWORD2(v100);
        v32 = v100;
      }
      if ( v92 )
      {
        v99 = DWORD1(v106);
        b = HIDWORD(v106);
        v39 = DWORD2(v106);
      }
      else
      {
        v99 = DWORD1(v105);
        v104 = (unsigned int)v106;
        b = HIDWORD(v105);
        v39 = DWORD2(v105);
      }
      v97 = v39;
      if ( v92 )
      {
        v40 = v37;
        v95 = v36;
        v37 = v32;
        v96 = v33;
        v41 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(10, v41);
        v33 = v88;
        v43 = v93;
      }
      else
      {
        v40 = v32;
        v95 = v33;
        v96 = v36;
        v44 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(11, v44);
        v43 = v32;
      }
      v45 = DpiDependentMetric;
      v90 = DpiDependentMetric;
      LODWORD(v100) = DpiDependentMetric;
      v46 = v97 - v99 + 1;
      v47 = (v33 - v43) / 2;
      if ( v47 >= v45 )
      {
        v47 = v45;
      }
      v48 = v47 + v43;
      v108 = v47 + v43;
      v49 = v33 - v47;
      v109 = v49;
      v50 = v45;
      v94 = v45;
      v51 = b;
      if ( b )
      {
        v94 = v45;
        if ( v97 - v99 != -1 )
        {
          v52 = EngMulDiv(v49 - v48, b, v46);
          if ( v90 / 2 > v52 )
          {
            v52 = v90 / 2;
          }
          LODWORD(v100) = v52;
          v50 = v52;
          v94 = v52;
          v46 = v97 - v99 + 1;
          v48 = v108;
          v51 = b;
        }
      }
      v53 = v49 - v48 - v50;
      v91 = v49 - v48 - v50;
      v54 = 1;
      if ( v51 )
      {
        v54 = v51;
      }
      v55 = v46 - v54;
      if ( v55 )
      {
        v56 = v108 + EngMulDiv(v104 - v99, v53, v55);
      }
      else
      {
        v56 = v48 - 1;
      }
      v89 = v56;
      v111 = v56 + v94;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (LOBYTE(v53) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v53) = 0;
      }
      v87 = v53;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v57 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v57 = 0;
      }
      v85 = v57;
      if ( (_BYTE)v53 || v57 )
      {
        v58 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v53, &WPP_RECORDER_INITIALIZED);
        v82 = v49;
        v59 = v95;
        WPP_RECORDER_AND_TRACE_SF_ddddddddddddddd(
          WPP_GLOBAL_Control->Logger,
          v87,
          v85,
          *(void **)(v58 + 70528),
          v77,
          v78,
          v79,
          v80,
          v99,
          v97,
          b,
          v104,
          v95,
          v37,
          v96,
          v100,
          v108,
          v82,
          v110,
          v111,
          v89,
          v91,
          v108);
      }
      else
      {
        v59 = v95;
      }
      v60 = *((_QWORD *)v102 + 5);
      v61 = v92;
      v62 = v89;
      if ( (*(_BYTE *)(v60 + 26) & 0x40) == 0 )
      {
        v65 = v96;
        v4 = v102;
        goto LABEL_93;
      }
      v63 = *(_DWORD *)(v60 + 96) - *(_DWORD *)(v60 + 88);
      if ( v92 )
      {
        v64 = v37;
        v37 = v63 - v96;
        v65 = v63 - v64;
        v4 = v102;
LABEL_93:
        v67 = v95;
        goto LABEL_94;
      }
      v66 = v40;
      v40 = v63 - v59;
      v67 = v63 - v66;
      v65 = v96;
      v4 = v102;
    }
LABEL_94:
    v68 = (int)Address;
    if ( ((unsigned __int8)Address & 1) != 0 )
    {
      v3[10] |= 1u;
      v3[11] |= 1u;
    }
    if ( (v68 & 2) != 0 )
    {
      v3[14] |= 1u;
      v3[13] |= 1u;
    }
    if ( v68 == 3 )
    {
      v3[9] |= 1u;
    }
    v69 = *(_BYTE *)(*((_QWORD *)v4 + 5) + 22LL);
    if ( (v69 & 0x10) != 0 && (v101 != -5 || (v69 & 0x20) != 0) )
    {
      if ( (v69 & 1) != 0 )
      {
        v3[10] |= 8u;
      }
      if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 22LL) & 2) != 0 )
      {
        v3[11] |= 8u;
      }
      if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 22LL) & 4) != 0 )
      {
        v3[13] |= 8u;
      }
      if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 22LL) & 8) != 0 )
      {
        v3[14] |= 8u;
      }
    }
    if ( (v3[9] & 0x10000) == 0 )
    {
      if ( v61 )
      {
        v3[1] = v37;
        v3[2] = v40;
        v3[3] = v65;
        v3[4] = v67;
      }
      else
      {
        v3[1] = v40;
        v3[2] = v37;
        v3[3] = v67;
        v3[4] = v65;
        v37 = v40;
      }
      v70 = *((_QWORD *)v4 + 5);
      v71 = *(_DWORD *)(v70 + 92);
      v72 = *(_DWORD *)(v70 + 88);
      v3[1] = v72 + v37;
      v3[3] += v72;
      v3[4] += v71;
      v3[2] += v71;
      v3[5] = v108 - v40;
      v3[6] = v62 - v40;
      v3[7] = v111 - v40;
      if ( v62 == v108 )
      {
        v3[11] |= 0x8000u;
      }
      if ( v111 == v109 )
      {
        v3[13] |= 0x8000u;
      }
    }
    return 1;
  }
  UserSetLastError(87);
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 2u;
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = *v3;
    v12 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v7, v8);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(v12 + 70528),
      2u,
      9u,
      0xAu,
      (GUID *)&WPP_2e67e9fa08d535185c46e09b0a9d78fc_Traceguids,
      v11);
  }
  return 0;
}
