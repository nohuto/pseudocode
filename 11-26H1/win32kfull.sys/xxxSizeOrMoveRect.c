/*
 * XREFs of ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callers:
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 * Callees:
 *     ?GetRestoreAroundCursorOffset@@YAJJJJ@Z
 *     ?HitTargetAndMonitorFromPoint@@YA_NIUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?MoveDragRect@@YA_NPEBUMOVESIZEDATA@@UtagPOINT@@_NPEAUtagRECT@@@Z
 *     ?RecomputeMouseOffset@MOVESIZEDATA@@QEAAXAEBUtagRECT@@AEBUtagPOINT@@@Z
 *     ?RecomputeMouseOffsetOld@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 *     ?SHData_NeedsArrangementCallout@MOVESIZEDATA@@QEBA_NW4THRESHOLD_MARGIN_DIRECTION@@AEBUtagPOINT@@@Z
 *     ?UpdateDragThresholdForMove@@YAXPEAUMOVESIZEDATA@@W4THRESHOLD_MARGIN_DIRECTION@@1@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 *     __security_check_cookie
 *     _GetProp
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 */

char __fastcall xxxSizeOrMoveRect(struct MOVESIZEDATA *this, struct tagPOINT a2, struct tagRECT *a3, unsigned int *a4)
{
  unsigned int v6; // r8d
  LONG v9; // eax
  LONG x; // r14d
  char v11; // di
  char v12; // bl
  void *v13; // r9
  __int64 v14; // rdx
  int v15; // ecx
  unsigned int v16; // edi
  int v17; // r8d
  int v18; // edx
  int v19; // r11d
  unsigned int v20; // eax
  __int64 v21; // rdx
  bool v22; // zf
  bool v23; // r9
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  LONG right; // ecx
  __m128i v28; // xmm0
  struct tagRECT v29; // xmm1
  struct tagPOINT v30; // rax
  int v31; // r8d
  int v32; // edx
  int RestoreAroundCursorOffset; // eax
  LONG top; // r8d
  LONG v35; // ebx
  int v36; // ecx
  LONG v37; // eax
  __int64 v38; // rdx
  LONG v39; // r14d
  LONG v40; // ebx
  LONG left; // ecx
  int v42; // eax
  WPP_TRACE_CONTROL_BLOCK *v43; // rcx
  char v44; // al
  __int64 v45; // rax
  WPP_TRACE_CONTROL_BLOCK *v46; // rcx
  char v47; // al
  LONG v48; // r14d
  LONG bottom; // edi
  LONG v50; // esi
  LONG v51; // ebx
  __int64 v52; // rax
  int v53; // eax
  __int64 v54; // rdx
  int v55; // r8d
  WPP_TRACE_CONTROL_BLOCK *v56; // rcx
  char v57; // al
  __int64 v58; // rax
  __int64 v59; // rcx
  char v60; // r14
  char v61; // bl
  __int64 v62; // rax
  char v63; // r8
  __int64 v64; // rdx
  char v65; // bl
  char v66; // di
  __int64 v67; // rax
  USHORT v68; // [rsp+30h] [rbp-D0h]
  __int64 v69; // [rsp+40h] [rbp-C0h]
  __int64 v70; // [rsp+48h] [rbp-B8h]
  __int64 v71; // [rsp+50h] [rbp-B0h]
  __int64 v72; // [rsp+58h] [rbp-A8h]
  __int64 v73; // [rsp+60h] [rbp-A0h]
  __int64 v74; // [rsp+68h] [rbp-98h]
  char v75; // [rsp+80h] [rbp-80h]
  char v76; // [rsp+80h] [rbp-80h]
  char v77; // [rsp+80h] [rbp-80h]
  char v78; // [rsp+81h] [rbp-7Fh]
  char v79; // [rsp+81h] [rbp-7Fh]
  char v80; // [rsp+81h] [rbp-7Fh]
  int v81; // [rsp+84h] [rbp-7Ch] BYREF
  bool v82; // [rsp+88h] [rbp-78h]
  bool v83; // [rsp+89h] [rbp-77h]
  LONG v84; // [rsp+8Ch] [rbp-74h]
  int v85; // [rsp+90h] [rbp-70h]
  int v86; // [rsp+94h] [rbp-6Ch]
  struct tagRECT *v87; // [rsp+98h] [rbp-68h]
  struct tagPOINT v88; // [rsp+A0h] [rbp-60h]
  int v89; // [rsp+A8h] [rbp-58h]
  struct tagPOINT v90; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v91; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v92; // [rsp+C0h] [rbp-40h]
  __int64 v93; // [rsp+C8h] [rbp-38h]
  unsigned int *v94; // [rsp+D0h] [rbp-30h]
  struct tagRECT v95; // [rsp+D8h] [rbp-28h]
  struct tagMONITOR *v96[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v97; // [rsp+100h] [rbp+0h]
  char v98; // [rsp+104h] [rbp+4h]
  __int128 v99; // [rsp+108h] [rbp+8h]

  v87 = a3;
  *a4 = 534;
  v6 = *((_DWORD *)this + 50);
  v94 = a4;
  v88 = a2;
  if ( (v6 & 0x200) == 0 )
  {
    return MoveDragRect(this, a2, 0, a3);
  }
  v9 = v88.y - *((_DWORD *)this + 43);
  v90.x = a2.x - *((_DWORD *)this + 42);
  x = v90.x;
  v84 = v9;
  v90.y = v9;
  if ( __PAIR64__(v9, v90.x) == *(_QWORD *)((char *)this + 252) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v12 = 0;
    }
    if ( !v11 && !v12 )
    {
      return 0;
    }
    v13 = *(void **)(((__int64 (__fastcall *)(_QWORD, _QWORD))W32GetUserSessionState)(WPP_GLOBAL_Control, a2) + 70528);
    v68 = 45;
LABEL_14:
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      v13,
      5u,
      1u,
      v68,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    return 0;
  }
  v14 = *(_QWORD *)((char *)this + 260);
  *(struct tagPOINT *)((char *)this + 252) = v90;
  v15 = *((_DWORD *)this + 44);
  v91 = 0LL;
  v81 = 0;
  HitTargetAndMonitorFromPoint(v15, v14, (v6 >> 11) & 7, &v91, &v81);
  v16 = v81;
  v86 = v81;
  if ( v81 == 3 )
  {
    v81 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3996);
  }
  v17 = *((_DWORD *)this + 62);
  v81 = v17;
  if ( v17 == 3 )
  {
    v81 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3997);
    v17 = *((_DWORD *)this + 62);
    v81 = v17;
  }
  v18 = *((_DWORD *)this + 50);
  v19 = 128;
  if ( (v18 & 0x80u) != 0 && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 31LL) & 1) != 0 )
  {
    if ( v16 )
    {
      v16 = 4;
    }
    v86 = v16;
  }
  v82 = v16 != v17;
  v20 = v18 & 0xF7FFFFFF ^ (v18 | ((v16 != v17) << 27)) & 0x8000000;
  v21 = v91;
  v22 = v91 == *((_QWORD *)this + 30);
  *((_DWORD *)this + 50) = v20;
  v83 = !v22;
  v23 = (v20 & 0x80) != 0 && (v16 == 4 || v16 != v17 && (v20 & 0x10000020) == 0x20);
  *((_DWORD *)this + 62) = v16;
  *((_QWORD *)this + 30) = v21;
  if ( v16 != v17 || !v22 )
  {
    UpdateDragThresholdForMove(this, v16, v17);
    v17 = v81;
  }
  v24 = *((unsigned int *)this + 50);
  if ( v23 )
  {
    LODWORD(v24) = v24 & 0xFFFFFF7F;
    *((_DWORD *)this + 50) = v24;
    UserSessionState = W32GetUserSessionState(v24, v21);
    Prop = GetProp(*((_QWORD *)this + 2), *(unsigned __int16 *)(UserSessionState + 42518), 1u);
    right = a3->right;
    v28 = _mm_loadl_epi64((const __m128i *)(Prop + 28));
    v29 = *(struct tagRECT *)(Prop + 20);
    v30 = *(struct tagPOINT *)(Prop + 20);
    v93 = v28.m128i_i64[0];
    v88 = v30;
    v31 = _mm_cvtsi128_si32(v28) - v30.x;
    v30.x = a3->left;
    v32 = x - a3->left;
    v89 = v31;
    v95 = v29;
    RestoreAroundCursorOffset = GetRestoreAroundCursorOffset(right - v30.x, v32, v31);
    top = a3->top;
    v35 = v84;
    v85 = RestoreAroundCursorOffset;
    v36 = a3->bottom - top;
    v92 = (unsigned int)(v28.m128i_i32[1] - v88.y);
    v37 = GetRestoreAroundCursorOffset(v36, v84 - top, v28.m128i_i32[1] - v88.y);
    v39 = x - v85;
    v40 = v35 - v37;
    *a3 = v29;
    left = a3->left;
    v84 = v37;
    v42 = v40 - a3->top;
    a3->left = v39;
    a3->right += v39 - left;
    a3->bottom += v42;
    a3->top = v40;
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v44 = 0;
    }
    v75 = v44;
    v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v43) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v45 = W32GetUserSessionState(v43, v38);
      WPP_RECORDER_AND_TRACE_SF_dddddddd(
        WPP_GLOBAL_Control->Logger,
        v75,
        v78,
        *(void **)(v45 + 70528),
        4u,
        1u,
        0x2Eu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v88.x,
        v95.top,
        v93,
        v95.bottom,
        v89,
        v92,
        v85,
        v84);
    }
    v46 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v47 = 0;
    }
    v76 = v47;
    v79 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v48 = v87->top;
      bottom = v87->bottom;
      v50 = v87->left;
      v51 = v87->right;
      LOBYTE(v46) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v52 = W32GetUserSessionState(v46, v38);
      LODWORD(v74) = bottom - v48;
      LODWORD(v73) = v51 - v50;
      LODWORD(v72) = bottom;
      LODWORD(v71) = v51;
      LODWORD(v70) = v48;
      LODWORD(v69) = v50;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v76,
        v79,
        *(void **)(v52 + 70528),
        4u,
        1u,
        0x2Fu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v69,
        v70,
        v71,
        v72,
        v73,
        v74);
      v16 = v86;
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
    {
      v53 = *((_DWORD *)this + 50);
      if ( (v53 & 0x20) != 0 )
      {
        *((_DWORD *)this + 50) = v53 | 0x40000000;
      }
      MOVESIZEDATA::RecomputeMouseOffset(this, v87, &v90);
    }
    else
    {
      v54 = *((unsigned int *)this + 50);
      v55 = *((_DWORD *)this + 50) & 0x20;
      if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 384LL) & 0x10) != 0 )
      {
        if ( v55 )
        {
          *((_DWORD *)this + 50) = v54 | 0x40000000;
        }
        MOVESIZEDATA::RecomputeMouseOffsetOld(this, v87);
      }
      else if ( v55 )
      {
        v56 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v57 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v57 = 0;
        }
        v77 = v57;
        v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v56) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v58 = W32GetUserSessionState(v56, v54);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v77,
            v80,
            *(void **)(v58 + 70528),
            4u,
            1u,
            0x30u,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
        }
        v96[0] = 0LL;
        v96[2] = 0LL;
        v97 = 0;
        *v94 = 532;
        v59 = *((_QWORD *)this + 2);
        v96[1] = (struct tagMONITOR *)v87;
        v98 = 0;
        v99 = 0LL;
        xxxMinMaximizeEx(v59, 9u, 12, v96);
      }
    }
    if ( (*((_DWORD *)this + 50) & 0x40000) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v60 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v60 = 0;
      }
      v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v60 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v62 = W32GetUserSessionState(WPP_GLOBAL_Control, v54);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v60,
          v61,
          *(void **)(v62 + 70528),
          4u,
          1u,
          0x33u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      *((_DWORD *)this + 50) &= 0xFFFBFDFF;
    }
  }
  else
  {
    if ( (v24 & 0x18000080) == v19 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v11 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v12 = 0;
      }
      if ( !v11 && !v12 )
      {
        return 0;
      }
      v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 70528);
      v68 = 49;
      goto LABEL_14;
    }
    if ( v16
      || v17
      || (v24 & 0x10000000) == 0
      || (v63 = 1, (((*((_DWORD *)this + 50) & 0x3800) - 0x2000) & 0xFFFFF7FF) != 0) )
    {
      v63 = 0;
    }
    if ( !MoveDragRect(this, a2, v63, a3) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v65 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v65 = 0;
      }
      v66 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v65 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v67 = W32GetUserSessionState(WPP_GLOBAL_Control, v64);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v65,
          v66,
          *(void **)(v67 + 70528),
          3u,
          1u,
          0x32u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      return 0;
    }
  }
  if ( v82 || v83 || MOVESIZEDATA::SHData_NeedsArrangementCallout((__int64)this, v16, (POINT *)((char *)this + 260)) )
  {
    xxxUpdateArrangeDataForMove((__int64)this, v91, v16, v81);
  }
  return 1;
}
