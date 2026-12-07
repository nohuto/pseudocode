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

char __fastcall xxxGetWorkAreasFromShell(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  _DWORD **v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // r14d
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // di
  char v14; // bl
  char v15; // si
  __int64 UserSessionState; // rax
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  struct _SYNC_DISPLAY_CHANGE_DATA *v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rdx
  _WORD *v26; // rcx
  __int16 v27; // ax
  _WORD *v28; // rax
  char v29; // r14
  char v30; // r15
  __int64 v31; // rbx
  __int64 v32; // rax
  char v33; // al
  int v34; // ebx
  int v35; // edi
  int v36; // esi
  int v37; // r14d
  int v38; // r15d
  int v39; // r12d
  int v40; // r13d
  __int64 v41; // rax
  char v42; // si
  char v43; // r14
  int **v44; // rcx
  int v45; // ebx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  char v53; // bl
  __int64 v54; // rax
  char v56; // bl
  char v57; // si
  __int64 v58; // rax
  char v59; // r12
  __int64 v60; // rax
  __int64 v61; // r13
  _BYTE *v62; // rsi
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // r14
  WPP_TRACE_CONTROL_BLOCK *v68; // rcx
  char v69; // r14
  char v70; // r15
  __int64 v71; // rax
  char v72; // r14
  char v73; // r15
  __int64 v74; // rax
  __int64 v75; // rcx
  char v76; // al
  __int64 v77; // rax
  _QWORD *v78; // rbx
  char *v79; // rcx
  __int64 v80; // rcx
  char v81; // bl
  char v82; // si
  __int64 v83; // rax
  UNICODE_STRING v84; // xmm0
  __int64 v85; // rcx
  int v86; // eax
  char v87; // bl
  char v88; // si
  __int64 v89; // rax
  char v90; // al
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // [rsp+28h] [rbp-110h]
  __int64 v95; // [rsp+30h] [rbp-108h]
  __int64 v96; // [rsp+38h] [rbp-100h]
  USHORT v97; // [rsp+38h] [rbp-100h]
  __int64 v98; // [rsp+40h] [rbp-F8h]
  __int64 v99; // [rsp+48h] [rbp-F0h]
  char v100; // [rsp+B8h] [rbp-80h]
  char v101; // [rsp+B8h] [rbp-80h]
  char v102; // [rsp+B8h] [rbp-80h]
  char v103; // [rsp+B9h] [rbp-7Fh]
  char v104; // [rsp+B9h] [rbp-7Fh]
  char v105; // [rsp+BAh] [rbp-7Eh]
  char v106; // [rsp+BAh] [rbp-7Eh]
  unsigned int v107; // [rsp+BCh] [rbp-7Ch]
  int v108; // [rsp+BCh] [rbp-7Ch]
  char v109; // [rsp+C0h] [rbp-78h]
  int v110; // [rsp+C4h] [rbp-74h]
  int v111; // [rsp+C8h] [rbp-70h]
  __int64 v112; // [rsp+D0h] [rbp-68h]
  __int64 v113; // [rsp+D8h] [rbp-60h]
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-58h] BYREF
  int v115; // [rsp+F0h] [rbp-48h]
  __int64 v116; // [rsp+F8h] [rbp-40h]
  unsigned int v117; // [rsp+108h] [rbp-30h] BYREF
  _BYTE v118[1212]; // [rsp+10Ch] [rbp-2Ch] BYREF
  int v119; // [rsp+5C8h] [rbp+490h] BYREF
  char v120[324]; // [rsp+5CCh] [rbp+494h] BYREF
  WCHAR SourceString[32]; // [rsp+918h] [rbp+7E0h] BYREF

  v5 = *(_DWORD ***)(W32GetUserSessionState(a1, a2, a3, a4) + 58104);
  if ( **v5 <= 4u )
  {
    v8 = ***(_DWORD ***)(W32GetUserSessionState(v5, v4, v6, v7) + 58104);
  }
  else
  {
    v8 = 4;
  }
  v107 = v8;
  memset_0(v118, 0, 0x4B0uLL);
  v12 = WPP_GLOBAL_Control;
  v13 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(UserSessionState + 70528),
      4u,
      7u,
      0xFu,
      (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
  }
  v117 = 0;
  v17 = W32GetUserSessionState(v12, v9, v10, v11);
  v20 = 0LL;
  v21 = *(_QWORD *)(*(_QWORD *)(v17 + 58104) + 104LL);
  while ( 1 )
  {
    v112 = v21;
    if ( !v21 )
    {
      break;
    }
    v22 = *(unsigned int *)(*(_QWORD *)(v21 + 40) + 24LL);
    if ( (v22 & 1) != 0 )
    {
      if ( (unsigned int)v20 >= v8 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v42 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v42 = 0;
        }
        v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v44 = *(int ***)(W32GetUserSessionState(WPP_GLOBAL_Control, v20, v18, v19) + 58104);
          v45 = **v44;
          v49 = W32GetUserSessionState(v44, v46, v47, v48);
          LODWORD(v99) = v45;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v42,
            v43,
            *(void **)(v49 + 70528),
            2u,
            7u,
            0x10u,
            (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids,
            v99);
        }
        break;
      }
      v23 = 300LL * (unsigned int)v20;
      v113 = v23;
      *(_DWORD *)&v118[v23 + 280] = *(_DWORD *)v21;
      *(_DWORD *)&v118[v23 + 276] = v21 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v20, v18, v19) + 58104)
                                                     + 96LL);
      *(_DWORD *)&v118[v23 + 16] = *(unsigned __int16 *)(*(_QWORD *)(v21 + 40) + 60LL);
      *(_OWORD *)&v118[v23] = *(_OWORD *)(*(_QWORD *)(v21 + 40) + 28LL);
      *(_OWORD *)&v118[v23 + 284] = *(_OWORD *)(*(_QWORD *)(v21 + 40) + 44LL);
      memset_0(v120, 0, 0x344uLL);
      v24 = *(_QWORD *)(v21 + 80);
      v119 = 840;
      DestinationString = 0LL;
      if ( !(unsigned int)DrvGetHdevName(v24, (__int64)SourceString) )
      {
        goto LABEL_133;
      }
      RtlInitUnicodeString(&DestinationString, SourceString);
      LODWORD(v95) = 0;
      LODWORD(v94) = 1;
      if ( (int)DrvEnumDisplayDevices((__int64)&DestinationString, 0LL, 0LL, (__int64)&v119, v94, v95) < 0 )
      {
        goto LABEL_133;
      }
      v26 = &v118[v23 + 20];
      v25 = 128LL;
      v18 = 1496 - (v23 - 24);
      do
      {
        if ( v25 == -2147483518 )
        {
          break;
        }
        v27 = *(_WORD *)((char *)v26 + v18);
        if ( !v27 )
        {
          break;
        }
        *v26++ = v27;
        --v25;
      }
      while ( v25 );
      v28 = v26 - 1;
      if ( v25 )
      {
        v28 = v26;
      }
      *v28 = 0;
      if ( !v25 )
      {
LABEL_133:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v29 = 0;
        }
        v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v31 = *(_QWORD *)(v21 + 80);
          v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v18, v19);
          HIDWORD(v99) = HIDWORD(v31);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v29,
            v30,
            *(void **)(v32 + 70528),
            2u,
            7u,
            0x11u,
            (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v33 = 0;
      }
      v100 = v33;
      v103 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v34 = *(_DWORD *)&v118[v23 + 16];
        v35 = *(_DWORD *)&v118[v23 + 296];
        v36 = *(_DWORD *)&v118[v23 + 292];
        v37 = *(_DWORD *)&v118[v23 + 288];
        v38 = *(_DWORD *)&v118[v23 + 284];
        v39 = *(_DWORD *)&v118[v23 + 12];
        v40 = *(_DWORD *)&v118[v23 + 8];
        v110 = *(_DWORD *)&v118[v113 + 4];
        v111 = *(_DWORD *)&v118[v113];
        v109 = v117;
        v41 = W32GetUserSessionState(v113, v25, v18, v19);
        WPP_RECORDER_AND_TRACE_SF_ddddddddddS(
          WPP_GLOBAL_Control->Logger,
          v100,
          v103,
          *(void **)(v41 + 70528),
          v94,
          v95,
          v96,
          v98,
          v109,
          v111,
          v110,
          v40,
          v39,
          v38,
          v37,
          v36,
          v35,
          v34,
          &v118[v113 + 20]);
        v21 = v112;
        v13 = 1;
      }
      v20 = (struct _SYNC_DISPLAY_CHANGE_DATA *)++v117;
    }
    v21 = *(_QWORD *)(v21 + 56);
    v8 = v107;
  }
  if ( CallShell::xxxDisplayChangedHandler((CallShell *)&v117, v20, v18, v19) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v56 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v56 = 0;
    }
    v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v56 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v50, v51, v52);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v56,
        v57,
        *(void **)(v58 + 70528),
        4u,
        7u,
        0x14u,
        (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
    }
    v59 = 0;
    v60 = 0LL;
    v108 = 0;
    v104 = 0;
    if ( !v117 )
    {
      return v59;
    }
    while ( 1 )
    {
      v61 = 300 * v60;
      v62 = &v118[300 * v60];
      v116 = 300 * v60;
      v63 = ValidateHmonitorNoRip(*((unsigned int *)v62 + 70));
      *(_QWORD *)&DestinationString.Length = v63;
      v67 = v63;
      if ( v63 )
      {
        v64 = *(_QWORD *)(v63 + 40);
        if ( *(unsigned __int16 *)(v64 + 60) == *(_DWORD *)&v118[v61 + 16] )
        {
          v75 = *(_QWORD *)v62 - *(_QWORD *)(v64 + 28);
          if ( *(_QWORD *)v62 == *(_QWORD *)(v64 + 28) )
          {
            v75 = *((_QWORD *)v62 + 1) - *(_QWORD *)(v64 + 36);
          }
          if ( v75 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v90 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v90 = 0;
            }
            v68 = (WPP_TRACE_CONTROL_BLOCK *)&WPP_RECORDER_INITIALIZED;
            v102 = v90;
            LOBYTE(v68) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            v106 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v90 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              *(_QWORD *)&DestinationString.Length = *((unsigned int *)v62 + 70);
              v91 = W32GetUserSessionState(v62, v64, v65, v66);
              WPP_RECORDER_AND_TRACE_SF_qdddddddd(
                WPP_GLOBAL_Control->Logger,
                v102,
                v106,
                *(void **)(v91 + 70528),
                v94,
                v95,
                v96,
                v98);
            }
            goto LABEL_127;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v76 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v76 = 0;
          }
          v101 = v76;
          v105 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v76 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v115 = *(_DWORD *)&v118[v116 + 4];
            v77 = W32GetUserSessionState(v62, v64, v65, v66);
            v67 = *(_QWORD *)&DestinationString.Length;
            WPP_RECORDER_AND_TRACE_SF_qdddddddddddd(
              WPP_GLOBAL_Control->Logger,
              v101,
              v105,
              *(void **)(v77 + 70528),
              4u,
              7u,
              0x18u,
              (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
            v61 = v116;
          }
          v78 = v62 + 284;
          DestinationString = 0LL;
          if ( IsRectEmptyInl((const struct tagRECT *)(v62 + 284))
            || !IntersectRect((LPRECT)&DestinationString, (const RECT *)v62, (const RECT *)(v62 + 284)) )
          {
            goto LABEL_113;
          }
          v79 = (char *)(*(_QWORD *)&DestinationString.Length - *v78);
          if ( *(_QWORD *)&DestinationString.Length == *v78 )
          {
            v79 = (char *)DestinationString.Buffer - *(_QWORD *)(v62 + 292);
          }
          if ( v79 )
          {
LABEL_113:
            v68 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v87 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v87 = 0;
            }
            v88 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v87 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v89 = W32GetUserSessionState(WPP_GLOBAL_Control, v64, v65, v66);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v87,
                v88,
                *(void **)(v89 + 70528),
                2u,
                7u,
                0x19u,
                (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
            }
            goto LABEL_127;
          }
          v64 = *(_QWORD *)(v67 + 40);
          v80 = *(_QWORD *)(v64 + 44) - *v78;
          if ( !v80 )
          {
            v80 = *(_QWORD *)(v64 + 52) - *(_QWORD *)(v62 + 292);
          }
          if ( v80 )
          {
            v84 = *(UNICODE_STRING *)(v64 + 44);
            *(_DWORD *)(v64 + 44) = *(_DWORD *)v78;
            v85 = *(_QWORD *)(v67 + 40);
            v86 = *(_DWORD *)&v118[v61 + 288];
            DestinationString = v84;
            v104 = 1;
            *(_DWORD *)(v85 + 48) = v86;
            *(_DWORD *)(*(_QWORD *)(v67 + 40) + 52LL) = *(_DWORD *)&v118[v61 + 292];
            *(_DWORD *)(*(_QWORD *)(v67 + 40) + 56LL) = *(_DWORD *)&v118[v61 + 296];
            v68 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v81 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v81 = 0;
            }
            v82 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( !v81 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_127;
            }
            v83 = W32GetUserSessionState(WPP_GLOBAL_Control, v64, v65, v66);
            v97 = 27;
          }
          else
          {
            v68 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v81 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v81 = 0;
            }
            v82 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( !v81 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_127;
            }
            v83 = W32GetUserSessionState(WPP_GLOBAL_Control, v64, v65, v66);
            v97 = 26;
          }
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v81,
            v82,
            *(void **)(v83 + 70528),
            4u,
            7u,
            v97,
            (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
        }
        else
        {
          v68 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v72 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v72 = 0;
          }
          v73 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v72 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v74 = W32GetUserSessionState(WPP_GLOBAL_Control, v64, v65, v66);
            WPP_RECORDER_AND_TRACE_SF_qdd(
              WPP_GLOBAL_Control->Logger,
              v72,
              v73,
              *(void **)(v74 + 70528),
              3u,
              7u,
              0x16u,
              (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
          }
        }
      }
      else
      {
        v68 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v69 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v69 = 0;
        }
        v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v69 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v71 = W32GetUserSessionState(WPP_GLOBAL_Control, v64, v65, v66);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v69,
            v70,
            *(void **)(v71 + 70528),
            3u,
            7u,
            0x15u,
            (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
        }
      }
LABEL_127:
      v60 = (unsigned int)(v108 + 1);
      v108 = v60;
      if ( (unsigned int)v60 >= v117 )
      {
        v59 = v104;
        if ( v104 )
        {
          CTopologyManager::UpdateCurrent((__int64)v68, v64, v65, v66);
          DwmNotifyWorkAreaChanged(v93, v92);
        }
        return v59;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v13 = 0;
  }
  v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v50, v51, v52);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v53,
      *(void **)(v54 + 70528),
      4u,
      7u,
      0x13u,
      (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
  }
  return 0;
}
