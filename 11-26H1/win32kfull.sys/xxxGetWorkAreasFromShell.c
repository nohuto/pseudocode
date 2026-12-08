/*
 * XREFs of ?xxxGetWorkAreasFromShell@@YA_NXZ
 * Callers:
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 * Callees:
 *     ?DwmNotifyWorkAreaChanged@@YAXXZ
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 *     ?xxxDisplayChangedHandler@CallShell@@YA_NPEAU_SYNC_DISPLAY_CHANGE_DATA@@@Z
 *     __security_check_cookie
 *     IntersectRect
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_ddddddddddS
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddddddddd
 */

char __fastcall xxxGetWorkAreasFromShell(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  _DWORD **v3; // rcx
  unsigned int v4; // r14d
  __int64 v5; // rdx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // di
  char v8; // bl
  char v9; // si
  __int64 UserSessionState; // rax
  __int64 v11; // rax
  struct _SYNC_DISPLAY_CHANGE_DATA *v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rdx
  _WORD *v18; // rcx
  __int16 v19; // ax
  _WORD *v20; // rax
  char v21; // r14
  char v22; // r15
  __int64 v23; // rbx
  __int64 v24; // rax
  char v25; // al
  int v26; // ebx
  int v27; // edi
  int v28; // esi
  int v29; // r14d
  int v30; // r15d
  int v31; // r12d
  int v32; // r13d
  __int64 v33; // rax
  char v34; // si
  char v35; // r14
  int **v36; // rcx
  int v37; // ebx
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rdx
  char v41; // bl
  __int64 v42; // rax
  char v44; // bl
  char v45; // si
  __int64 v46; // rax
  char v47; // r12
  __int64 v48; // rax
  __int64 v49; // r13
  _BYTE *v50; // rsi
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // r14
  WPP_TRACE_CONTROL_BLOCK *v54; // rcx
  char v55; // r14
  char v56; // r15
  __int64 v57; // rax
  char v58; // r14
  char v59; // r15
  __int64 v60; // rax
  __int64 v61; // rcx
  char v62; // al
  __int64 v63; // rax
  _QWORD *v64; // rbx
  char *v65; // rcx
  __int64 v66; // rcx
  char v67; // bl
  char v68; // si
  __int64 v69; // rax
  UNICODE_STRING v70; // xmm0
  __int64 v71; // rcx
  int v72; // eax
  char v73; // bl
  char v74; // si
  __int64 v75; // rax
  char v76; // al
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // [rsp+28h] [rbp-110h]
  __int64 v81; // [rsp+30h] [rbp-108h]
  __int64 v82; // [rsp+38h] [rbp-100h]
  USHORT v83; // [rsp+38h] [rbp-100h]
  __int64 v84; // [rsp+40h] [rbp-F8h]
  __int64 v85; // [rsp+48h] [rbp-F0h]
  char v86; // [rsp+B8h] [rbp-80h]
  char v87; // [rsp+B8h] [rbp-80h]
  char v88; // [rsp+B8h] [rbp-80h]
  char v89; // [rsp+B9h] [rbp-7Fh]
  char v90; // [rsp+B9h] [rbp-7Fh]
  char v91; // [rsp+BAh] [rbp-7Eh]
  char v92; // [rsp+BAh] [rbp-7Eh]
  unsigned int v93; // [rsp+BCh] [rbp-7Ch]
  int v94; // [rsp+BCh] [rbp-7Ch]
  char v95; // [rsp+C0h] [rbp-78h]
  int v96; // [rsp+C4h] [rbp-74h]
  int v97; // [rsp+C8h] [rbp-70h]
  __int64 v98; // [rsp+D0h] [rbp-68h]
  __int64 v99; // [rsp+D8h] [rbp-60h]
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-58h] BYREF
  int v101; // [rsp+F0h] [rbp-48h]
  __int64 v102; // [rsp+F8h] [rbp-40h]
  unsigned int v103; // [rsp+108h] [rbp-30h] BYREF
  _BYTE v104[1212]; // [rsp+10Ch] [rbp-2Ch] BYREF
  int v105; // [rsp+5C8h] [rbp+490h] BYREF
  char v106[324]; // [rsp+5CCh] [rbp+494h] BYREF
  WCHAR SourceString[32]; // [rsp+918h] [rbp+7E0h] BYREF

  v3 = *(_DWORD ***)(W32GetUserSessionState(a1, a2) + 58104);
  if ( **v3 <= 4u )
  {
    v4 = ***(_DWORD ***)(W32GetUserSessionState(v3, v2) + 58104);
  }
  else
  {
    v4 = 4;
  }
  v93 = v4;
  memset_0(v104, 0, 0x4B0uLL);
  v6 = WPP_GLOBAL_Control;
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      4u,
      7u,
      0xFu,
      (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
  }
  v103 = 0;
  v11 = W32GetUserSessionState(v6, v5);
  v12 = 0LL;
  v13 = *(_QWORD *)(*(_QWORD *)(v11 + 58104) + 104LL);
  while ( 1 )
  {
    v98 = v13;
    if ( !v13 )
    {
      break;
    }
    v14 = *(unsigned int *)(*(_QWORD *)(v13 + 40) + 24LL);
    if ( (v14 & 1) != 0 )
    {
      if ( (unsigned int)v12 >= v4 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v34 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v34 = 0;
        }
        v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v36 = *(int ***)(W32GetUserSessionState(WPP_GLOBAL_Control, v12) + 58104);
          v37 = **v36;
          v39 = W32GetUserSessionState(v36, v38);
          LODWORD(v85) = v37;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v34,
            v35,
            *(void **)(v39 + 70528),
            2u,
            7u,
            0x10u,
            (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids,
            v85);
        }
        break;
      }
      v15 = 300LL * (unsigned int)v12;
      v99 = v15;
      *(_DWORD *)&v104[v15 + 280] = *(_DWORD *)v13;
      *(_DWORD *)&v104[v15 + 276] = v13 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v12) + 58104) + 96LL);
      *(_DWORD *)&v104[v15 + 16] = *(unsigned __int16 *)(*(_QWORD *)(v13 + 40) + 60LL);
      *(_OWORD *)&v104[v15] = *(_OWORD *)(*(_QWORD *)(v13 + 40) + 28LL);
      *(_OWORD *)&v104[v15 + 284] = *(_OWORD *)(*(_QWORD *)(v13 + 40) + 44LL);
      memset_0(v106, 0, 0x344uLL);
      v16 = *(_QWORD *)(v13 + 80);
      v105 = 840;
      DestinationString = 0LL;
      if ( !(unsigned int)DrvGetHdevName(v16, (__int64)SourceString) )
      {
        goto LABEL_133;
      }
      RtlInitUnicodeString(&DestinationString, SourceString);
      LODWORD(v81) = 0;
      LODWORD(v80) = 1;
      if ( (int)DrvEnumDisplayDevices((__int64)&DestinationString, 0LL, 0LL, (__int64)&v105, v80, v81) < 0 )
      {
        goto LABEL_133;
      }
      v18 = &v104[v15 + 20];
      v17 = 128LL;
      do
      {
        if ( v17 == -2147483518 )
        {
          break;
        }
        v19 = *(_WORD *)((char *)v18 + 1496 - (v15 - 24));
        if ( !v19 )
        {
          break;
        }
        *v18++ = v19;
        --v17;
      }
      while ( v17 );
      v20 = v18 - 1;
      if ( v17 )
      {
        v20 = v18;
      }
      *v20 = 0;
      if ( !v17 )
      {
LABEL_133:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v21 = 0;
        }
        v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v23 = *(_QWORD *)(v13 + 80);
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
          HIDWORD(v85) = HIDWORD(v23);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v21,
            v22,
            *(void **)(v24 + 70528),
            2u,
            7u,
            0x11u,
            (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v25 = 0;
      }
      v86 = v25;
      v89 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = *(_DWORD *)&v104[v15 + 16];
        v27 = *(_DWORD *)&v104[v15 + 296];
        v28 = *(_DWORD *)&v104[v15 + 292];
        v29 = *(_DWORD *)&v104[v15 + 288];
        v30 = *(_DWORD *)&v104[v15 + 284];
        v31 = *(_DWORD *)&v104[v15 + 12];
        v32 = *(_DWORD *)&v104[v15 + 8];
        v96 = *(_DWORD *)&v104[v99 + 4];
        v97 = *(_DWORD *)&v104[v99];
        v95 = v103;
        v33 = W32GetUserSessionState(v99, v17);
        WPP_RECORDER_AND_TRACE_SF_ddddddddddS(
          WPP_GLOBAL_Control->Logger,
          v86,
          v89,
          *(void **)(v33 + 70528),
          v80,
          v81,
          v82,
          v84,
          v95,
          v97,
          v96,
          v32,
          v31,
          v30,
          v29,
          v28,
          v27,
          v26,
          &v104[v99 + 20]);
        v13 = v98;
        v7 = 1;
      }
      v12 = (struct _SYNC_DISPLAY_CHANGE_DATA *)++v103;
    }
    v13 = *(_QWORD *)(v13 + 56);
    v4 = v93;
  }
  if ( CallShell::xxxDisplayChangedHandler((CallShell *)&v103, v12) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v44 = 0;
    }
    v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v46 + 70528),
        4u,
        7u,
        0x14u,
        (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
    }
    v47 = 0;
    v48 = 0LL;
    v94 = 0;
    v90 = 0;
    if ( !v103 )
    {
      return v47;
    }
    while ( 1 )
    {
      v49 = 300 * v48;
      v50 = &v104[300 * v48];
      v102 = 300 * v48;
      v51 = ValidateHmonitorNoRip(*((unsigned int *)v50 + 70));
      *(_QWORD *)&DestinationString.Length = v51;
      v53 = v51;
      if ( v51 )
      {
        v52 = *(_QWORD *)(v51 + 40);
        if ( *(unsigned __int16 *)(v52 + 60) == *(_DWORD *)&v104[v49 + 16] )
        {
          v61 = *(_QWORD *)v50 - *(_QWORD *)(v52 + 28);
          if ( *(_QWORD *)v50 == *(_QWORD *)(v52 + 28) )
          {
            v61 = *((_QWORD *)v50 + 1) - *(_QWORD *)(v52 + 36);
          }
          if ( v61 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v76 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v76 = 0;
            }
            v54 = (WPP_TRACE_CONTROL_BLOCK *)&WPP_RECORDER_INITIALIZED;
            v88 = v76;
            LOBYTE(v54) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            v92 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v76 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              *(_QWORD *)&DestinationString.Length = *((unsigned int *)v50 + 70);
              v77 = W32GetUserSessionState(v50, v52);
              WPP_RECORDER_AND_TRACE_SF_qdddddddd(
                WPP_GLOBAL_Control->Logger,
                v88,
                v92,
                *(void **)(v77 + 70528),
                v80,
                v81,
                v82,
                v84);
            }
            goto LABEL_127;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v62 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v62 = 0;
          }
          v87 = v62;
          v91 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v62 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v101 = *(_DWORD *)&v104[v102 + 4];
            v63 = W32GetUserSessionState(v50, v52);
            v53 = *(_QWORD *)&DestinationString.Length;
            WPP_RECORDER_AND_TRACE_SF_qdddddddddddd(
              WPP_GLOBAL_Control->Logger,
              v87,
              v91,
              *(void **)(v63 + 70528),
              4u,
              7u,
              0x18u,
              (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
            v49 = v102;
          }
          v64 = v50 + 284;
          DestinationString = 0LL;
          if ( IsRectEmptyInl((const struct tagRECT *)(v50 + 284))
            || !IntersectRect((LPRECT)&DestinationString, (const RECT *)v50, (const RECT *)(v50 + 284)) )
          {
            goto LABEL_113;
          }
          v65 = (char *)(*(_QWORD *)&DestinationString.Length - *v64);
          if ( *(_QWORD *)&DestinationString.Length == *v64 )
          {
            v65 = (char *)DestinationString.Buffer - *(_QWORD *)(v50 + 292);
          }
          if ( v65 )
          {
LABEL_113:
            v54 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v73 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v73 = 0;
            }
            v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v73 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v75 = W32GetUserSessionState(WPP_GLOBAL_Control, v52);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v73,
                v74,
                *(void **)(v75 + 70528),
                2u,
                7u,
                0x19u,
                (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
            }
            goto LABEL_127;
          }
          v52 = *(_QWORD *)(v53 + 40);
          v66 = *(_QWORD *)(v52 + 44) - *v64;
          if ( !v66 )
          {
            v66 = *(_QWORD *)(v52 + 52) - *(_QWORD *)(v50 + 292);
          }
          if ( v66 )
          {
            v70 = *(UNICODE_STRING *)(v52 + 44);
            *(_DWORD *)(v52 + 44) = *(_DWORD *)v64;
            v71 = *(_QWORD *)(v53 + 40);
            v72 = *(_DWORD *)&v104[v49 + 288];
            DestinationString = v70;
            v90 = 1;
            *(_DWORD *)(v71 + 48) = v72;
            *(_DWORD *)(*(_QWORD *)(v53 + 40) + 52LL) = *(_DWORD *)&v104[v49 + 292];
            *(_DWORD *)(*(_QWORD *)(v53 + 40) + 56LL) = *(_DWORD *)&v104[v49 + 296];
            v54 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v67 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v67 = 0;
            }
            v68 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( !v67 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_127;
            }
            v69 = W32GetUserSessionState(WPP_GLOBAL_Control, v52);
            v83 = 27;
          }
          else
          {
            v54 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v67 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v67 = 0;
            }
            v68 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( !v67 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_127;
            }
            v69 = W32GetUserSessionState(WPP_GLOBAL_Control, v52);
            v83 = 26;
          }
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v67,
            v68,
            *(void **)(v69 + 70528),
            4u,
            7u,
            v83,
            (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
        }
        else
        {
          v54 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v58 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v58 = 0;
          }
          v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v60 = W32GetUserSessionState(WPP_GLOBAL_Control, v52);
            WPP_RECORDER_AND_TRACE_SF_qdd(
              WPP_GLOBAL_Control->Logger,
              v58,
              v59,
              *(void **)(v60 + 70528),
              3u,
              7u,
              0x16u,
              (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
          }
        }
      }
      else
      {
        v54 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v55 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v55 = 0;
        }
        v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v55 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v52);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v55,
            v56,
            *(void **)(v57 + 70528),
            3u,
            7u,
            0x15u,
            (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
        }
      }
LABEL_127:
      v48 = (unsigned int)(v94 + 1);
      v94 = v48;
      if ( (unsigned int)v48 >= v103 )
      {
        v47 = v90;
        if ( v90 )
        {
          CTopologyManager::UpdateCurrent((__int64)v54, v52);
          DwmNotifyWorkAreaChanged(v79, v78);
        }
        return v47;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v7 = 0;
  }
  v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v41,
      *(void **)(v42 + 70528),
      4u,
      7u,
      0x13u,
      (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
  }
  return 0;
}
