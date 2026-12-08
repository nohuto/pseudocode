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
  __int64 v5; // rdx
  __int64 v6; // rdx
  char v7; // si
  char v8; // di
  int v9; // ebx
  __int64 v10; // rax
  char v11; // r12
  char v12; // r13
  __int64 v13; // r15
  void *v14; // r9
  int v15; // r13d
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v19; // rdx
  __int64 CurrentProcessWow64Process; // rax
  char v21; // al
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // edx
  int v25; // ecx
  char v26; // cl
  int v27; // r12d
  int v28; // r15d
  UINT DpiForSystem; // eax
  UINT v30; // eax
  int v31; // ecx
  int v32; // r13d
  UINT v33; // eax
  int v34; // eax
  int v35; // r14d
  UINT v36; // eax
  int DpiDependentMetric; // eax
  int v38; // ecx
  UINT v39; // eax
  int v40; // r9d
  INT v41; // r8d
  int v42; // eax
  int v43; // r10d
  int v44; // r15d
  INT v45; // eax
  INT v46; // r11d
  INT v47; // r11d
  __int64 v48; // rdx
  int v49; // eax
  INT v50; // r8d
  int v51; // eax
  char v52; // al
  __int64 v53; // rax
  int v54; // r15d
  __int64 v55; // rcx
  int v56; // r10d
  int v57; // r9d
  int v58; // ecx
  int v59; // eax
  int v60; // r8d
  int v61; // eax
  int v62; // edx
  int v63; // eax
  char v64; // cl
  __int64 v65; // rax
  int v66; // edx
  int v67; // ecx
  __int64 v68; // rdx
  char v69; // bl
  __int64 UserSessionState; // rax
  __int64 v71; // [rsp+20h] [rbp-1A8h]
  __int64 v72; // [rsp+28h] [rbp-1A0h]
  __int64 v73; // [rsp+30h] [rbp-198h]
  __int64 v74; // [rsp+38h] [rbp-190h]
  __int64 v75; // [rsp+40h] [rbp-188h]
  char v76; // [rsp+88h] [rbp-140h]
  char v77; // [rsp+C0h] [rbp-108h]
  char v78; // [rsp+C0h] [rbp-108h]
  char v79; // [rsp+C0h] [rbp-108h]
  char v80; // [rsp+C1h] [rbp-107h]
  char v81; // [rsp+C1h] [rbp-107h]
  int v82; // [rsp+C4h] [rbp-104h]
  int v83; // [rsp+C4h] [rbp-104h]
  int v84; // [rsp+C8h] [rbp-100h]
  char v85; // [rsp+C8h] [rbp-100h]
  int v86; // [rsp+CCh] [rbp-FCh]
  int v87; // [rsp+D0h] [rbp-F8h]
  INT v88; // [rsp+D0h] [rbp-F8h]
  int v89; // [rsp+D4h] [rbp-F4h]
  int v90; // [rsp+D8h] [rbp-F0h]
  int v91; // [rsp+DCh] [rbp-ECh]
  INT b; // [rsp+E0h] [rbp-E8h]
  int v93; // [rsp+E4h] [rbp-E4h]
  __int128 v94; // [rsp+E8h] [rbp-E0h] BYREF
  int v95; // [rsp+F8h] [rbp-D0h]
  const struct tagWND *v96; // [rsp+100h] [rbp-C8h]
  volatile void *Address; // [rsp+108h] [rbp-C0h]
  __int64 v98; // [rsp+110h] [rbp-B8h]
  __int128 v99; // [rsp+128h] [rbp-A0h]
  __int128 v100; // [rsp+138h] [rbp-90h]
  _DWORD v101[9]; // [rsp+150h] [rbp-78h] BYREF
  int v102; // [rsp+174h] [rbp-54h]
  int v103; // [rsp+178h] [rbp-50h]
  int v104; // [rsp+17Ch] [rbp-4Ch]
  int v105; // [rsp+180h] [rbp-48h]
  int v106; // [rsp+184h] [rbp-44h]

  v3 = a3;
  *(_QWORD *)&v94 = a3;
  v95 = a2;
  v4 = a1;
  v96 = a1;
  memset_0(v101, 0, 0x40uLL);
  v98 = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  if ( *v3 == 60 )
  {
    *(_OWORD *)(v3 + 9) = 0LL;
    *(_QWORD *)(v3 + 13) = 0LL;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v12 = 0;
      v11 = 1;
    }
    else
    {
      v11 = 1;
      v12 = 1;
    }
    v77 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *(_QWORD *)v4;
      W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v5);
      GetObjectIdString(v95);
      HIDWORD(v75) = HIDWORD(v13);
      WPP_RECORDER_AND_TRACE_SF_qsllll(
        WPP_GLOBAL_Control->Logger,
        v12,
        v77,
        v14,
        v71,
        v72,
        0xBu,
        (GUID *)&WPP_2e67e9fa08d535185c46e09b0a9d78fc_Traceguids);
      v3 = (int *)v94;
      v4 = v96;
    }
    if ( v95 == -5 )
    {
      v15 = 1;
      v86 = 1;
      v16 = *((_QWORD *)v4 + 5);
      if ( (*(_BYTE *)(v16 + 30) & 0x20) != 0 )
      {
        if ( (*(_BYTE *)(v16 + 16) & 2) == 0 )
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
      if ( v95 != -6 )
      {
        UserSetLastError(87);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v11 = 0;
        }
        v69 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v68);
          LODWORD(v75) = v95;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v11,
            v69,
            *(void **)(UserSessionState + 70528),
            2u,
            9u,
            0xCu,
            (GUID *)&WPP_2e67e9fa08d535185c46e09b0a9d78fc_Traceguids,
            v75);
        }
        return 0;
      }
      v15 = 0;
      v86 = 0;
      v17 = *((_QWORD *)v4 + 5);
      if ( (*(_BYTE *)(v17 + 30) & 0x10) != 0 )
      {
        if ( (*(_BYTE *)(v17 + 16) & 4) == 0 )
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
      v99 = *(_OWORD *)Address;
      v100 = *((_OWORD *)Address + 1);
      LODWORD(v98) = *((_DWORD *)Address + 8);
    }
    if ( v15 )
    {
      LODWORD(Address) = ((int)v99 >> 2) & 3;
    }
    else
    {
      LODWORD(Address) = v99 & 3;
    }
    if ( (v3[9] & 0x10000) != 0 )
    {
      v57 = v106;
      v60 = v101[7];
      v32 = v101[6];
      v62 = v101[5];
      v35 = v101[4];
      v56 = v86;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (LOBYTE(v19) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v19) = 0;
      }
      v78 = v19;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v21 = 0;
      }
      v80 = v21;
      if ( (_BYTE)v19 || v21 )
      {
        v22 = W32GetUserSessionState(*(unsigned int *)(*((_QWORD *)v4 + 5) + 104LL), v19);
        WPP_RECORDER_AND_TRACE_SF_qdddddddddddd(
          WPP_GLOBAL_Control->Logger,
          v78,
          v80,
          *(void **)(v22 + 70528),
          5u,
          9u,
          0xEu,
          (GUID *)&WPP_2e67e9fa08d535185c46e09b0a9d78fc_Traceguids);
        v3 = (int *)v94;
        v4 = v96;
        v15 = v86;
      }
      v94 = 0LL;
      GetRect(v4, (__int64)&v94, 33);
      v23 = *((_QWORD *)v4 + 5);
      if ( (*(_BYTE *)(v23 + 26) & 0x40) != 0 )
      {
        v24 = *(_DWORD *)(v23 + 96) - *(_DWORD *)(v23 + 88);
        v25 = v94;
        LODWORD(v94) = v24 - DWORD2(v94);
        DWORD2(v94) = v24 - v25;
      }
      if ( v15 )
      {
        v26 = *(_BYTE *)(v23 + 16) & 2;
        if ( (*(_BYTE *)(v23 + 25) & 0x40) != 0 )
        {
          v27 = v94;
          v28 = v94;
          if ( v26 )
          {
            DpiForSystem = GetDpiForSystem();
            v27 -= GetDpiDependentMetric(0, DpiForSystem);
          }
        }
        else
        {
          v28 = DWORD2(v94);
          v27 = DWORD2(v94);
          if ( v26 )
          {
            v30 = GetDpiForSystem();
            v28 += GetDpiDependentMetric(0, v30);
          }
        }
        v31 = HIDWORD(v94);
        v82 = HIDWORD(v94);
        v32 = DWORD1(v94);
        v87 = DWORD1(v94);
      }
      else
      {
        v31 = HIDWORD(v94);
        v82 = HIDWORD(v94);
        v32 = HIDWORD(v94);
        v87 = HIDWORD(v94);
        if ( (*(_BYTE *)(v23 + 16) & 4) != 0 )
        {
          v33 = GetDpiForSystem();
          v31 = GetDpiDependentMetric(1, v33) + v32;
          v82 = v31;
        }
        v28 = DWORD2(v94);
        v27 = v94;
      }
      if ( v86 )
      {
        v93 = DWORD1(v100);
        b = HIDWORD(v100);
        v34 = DWORD2(v100);
      }
      else
      {
        v93 = DWORD1(v99);
        v98 = (unsigned int)v100;
        b = HIDWORD(v99);
        v34 = DWORD2(v99);
      }
      v91 = v34;
      if ( v86 )
      {
        v35 = v32;
        v89 = v31;
        v32 = v27;
        v90 = v28;
        v36 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(10, v36);
        v28 = v82;
        v38 = v87;
      }
      else
      {
        v35 = v27;
        v89 = v28;
        v90 = v31;
        v39 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(11, v39);
        v38 = v27;
      }
      v40 = DpiDependentMetric;
      v84 = DpiDependentMetric;
      LODWORD(v94) = DpiDependentMetric;
      v41 = v91 - v93 + 1;
      v42 = (v28 - v38) / 2;
      if ( v42 >= v40 )
      {
        v42 = v40;
      }
      v43 = v42 + v38;
      v102 = v42 + v38;
      v44 = v28 - v42;
      v103 = v44;
      v45 = v40;
      v88 = v40;
      v46 = b;
      if ( b )
      {
        v88 = v40;
        if ( v91 - v93 != -1 )
        {
          v47 = EngMulDiv(v44 - v43, b, v41);
          if ( v84 / 2 > v47 )
          {
            v47 = v84 / 2;
          }
          LODWORD(v94) = v47;
          v45 = v47;
          v88 = v47;
          v41 = v91 - v93 + 1;
          v43 = v102;
          v46 = b;
        }
      }
      v48 = (unsigned int)(v44 - v43 - v45);
      v85 = v44 - v43 - v45;
      v49 = 1;
      if ( v46 )
      {
        v49 = v46;
      }
      v50 = v41 - v49;
      if ( v50 )
      {
        v51 = v102 + EngMulDiv(v98 - v93, v48, v50);
      }
      else
      {
        v51 = v43 - 1;
      }
      v83 = v51;
      v105 = v51 + v88;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (LOBYTE(v48) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v48) = 0;
      }
      v81 = v48;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v52 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v52 = 0;
      }
      v79 = v52;
      if ( (_BYTE)v48 || v52 )
      {
        v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v48);
        v76 = v44;
        v54 = v89;
        WPP_RECORDER_AND_TRACE_SF_ddddddddddddddd(
          WPP_GLOBAL_Control->Logger,
          v81,
          v79,
          *(void **)(v53 + 70528),
          v71,
          v72,
          v73,
          v74,
          v93,
          v91,
          b,
          v98,
          v89,
          v32,
          v90,
          v94,
          v102,
          v76,
          v104,
          v105,
          v83,
          v85,
          v102);
      }
      else
      {
        v54 = v89;
      }
      v55 = *((_QWORD *)v96 + 5);
      v56 = v86;
      v57 = v83;
      if ( (*(_BYTE *)(v55 + 26) & 0x40) == 0 )
      {
        v60 = v90;
        v4 = v96;
        goto LABEL_93;
      }
      v58 = *(_DWORD *)(v55 + 96) - *(_DWORD *)(v55 + 88);
      if ( v86 )
      {
        v59 = v32;
        v32 = v58 - v90;
        v60 = v58 - v59;
        v4 = v96;
LABEL_93:
        v62 = v89;
        goto LABEL_94;
      }
      v61 = v35;
      v35 = v58 - v54;
      v62 = v58 - v61;
      v60 = v90;
      v4 = v96;
    }
LABEL_94:
    v63 = (int)Address;
    if ( ((unsigned __int8)Address & 1) != 0 )
    {
      v3[10] |= 1u;
      v3[11] |= 1u;
    }
    if ( (v63 & 2) != 0 )
    {
      v3[14] |= 1u;
      v3[13] |= 1u;
    }
    if ( v63 == 3 )
    {
      v3[9] |= 1u;
    }
    v64 = *(_BYTE *)(*((_QWORD *)v4 + 5) + 22LL);
    if ( (v64 & 0x10) != 0 && (v95 != -5 || (v64 & 0x20) != 0) )
    {
      if ( (v64 & 1) != 0 )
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
      if ( v56 )
      {
        v3[1] = v32;
        v3[2] = v35;
        v3[3] = v60;
        v3[4] = v62;
      }
      else
      {
        v3[1] = v35;
        v3[2] = v32;
        v3[3] = v62;
        v3[4] = v60;
        v32 = v35;
      }
      v65 = *((_QWORD *)v4 + 5);
      v66 = *(_DWORD *)(v65 + 92);
      v67 = *(_DWORD *)(v65 + 88);
      v3[1] = v67 + v32;
      v3[3] += v67;
      v3[4] += v66;
      v3[2] += v66;
      v3[5] = v102 - v35;
      v3[6] = v57 - v35;
      v3[7] = v105 - v35;
      if ( v57 == v102 )
      {
        v3[11] |= 0x8000u;
      }
      if ( v105 == v103 )
      {
        v3[13] |= 0x8000u;
      }
    }
    return 1;
  }
  UserSetLastError(87);
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 2u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *v3;
    v10 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v6);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(v10 + 70528),
      2u,
      9u,
      0xAu,
      (GUID *)&WPP_2e67e9fa08d535185c46e09b0a9d78fc_Traceguids,
      v9);
  }
  return 0;
}
