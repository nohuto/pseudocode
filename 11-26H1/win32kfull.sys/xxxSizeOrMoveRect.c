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
  __int64 v6; // r8
  LONG v9; // eax
  LONG x; // r14d
  char v11; // di
  char v12; // bl
  void *v13; // r9
  __int64 v14; // rdx
  int v15; // ecx
  unsigned int v16; // edi
  __int64 v17; // r8
  int v18; // edx
  int v19; // r11d
  __int64 v20; // r9
  unsigned int v21; // eax
  __int64 v22; // rdx
  bool v23; // zf
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  __int64 v26; // r9
  __int64 Prop; // rax
  LONG right; // ecx
  __m128i v29; // xmm0
  struct tagRECT v30; // xmm1
  struct tagPOINT v31; // rax
  int v32; // r8d
  int v33; // edx
  int RestoreAroundCursorOffset; // eax
  LONG top; // r8d
  LONG v36; // ebx
  int v37; // ecx
  LONG v38; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  LONG v42; // r14d
  LONG v43; // ebx
  LONG left; // ecx
  int v45; // eax
  WPP_TRACE_CONTROL_BLOCK *v46; // rcx
  char v47; // al
  __int64 v48; // rax
  WPP_TRACE_CONTROL_BLOCK *v49; // rcx
  char v50; // al
  LONG v51; // r14d
  LONG bottom; // edi
  LONG v53; // esi
  LONG v54; // ebx
  __int64 v55; // rax
  __int64 v56; // r9
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // r8
  WPP_TRACE_CONTROL_BLOCK *v60; // rcx
  char v61; // al
  __int64 v62; // rax
  __int64 v63; // rcx
  char v64; // r14
  char v65; // bl
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // r9
  char v70; // bl
  char v71; // di
  __int64 v72; // rax
  USHORT v73; // [rsp+30h] [rbp-D0h]
  __int64 v74; // [rsp+40h] [rbp-C0h]
  __int64 v75; // [rsp+48h] [rbp-B8h]
  __int64 v76; // [rsp+50h] [rbp-B0h]
  __int64 v77; // [rsp+58h] [rbp-A8h]
  __int64 v78; // [rsp+60h] [rbp-A0h]
  __int64 v79; // [rsp+68h] [rbp-98h]
  char v80; // [rsp+80h] [rbp-80h]
  char v81; // [rsp+80h] [rbp-80h]
  char v82; // [rsp+80h] [rbp-80h]
  char v83; // [rsp+81h] [rbp-7Fh]
  char v84; // [rsp+81h] [rbp-7Fh]
  char v85; // [rsp+81h] [rbp-7Fh]
  unsigned int v86; // [rsp+84h] [rbp-7Ch] BYREF
  bool v87; // [rsp+88h] [rbp-78h]
  bool v88; // [rsp+89h] [rbp-77h]
  LONG v89; // [rsp+8Ch] [rbp-74h]
  int v90; // [rsp+90h] [rbp-70h]
  unsigned int v91; // [rsp+94h] [rbp-6Ch]
  struct tagRECT *v92; // [rsp+98h] [rbp-68h]
  struct tagPOINT v93; // [rsp+A0h] [rbp-60h]
  int v94; // [rsp+A8h] [rbp-58h]
  struct tagPOINT v95; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v96; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v97; // [rsp+C0h] [rbp-40h]
  __int64 v98; // [rsp+C8h] [rbp-38h]
  unsigned int *v99; // [rsp+D0h] [rbp-30h]
  struct tagRECT v100; // [rsp+D8h] [rbp-28h]
  struct tagMONITOR *v101[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v102; // [rsp+100h] [rbp+0h]
  char v103; // [rsp+104h] [rbp+4h]
  __int128 v104; // [rsp+108h] [rbp+8h]

  v92 = a3;
  *a4 = 534;
  v6 = *((unsigned int *)this + 50);
  v99 = a4;
  v93 = a2;
  if ( (v6 & 0x200) == 0 )
  {
    return MoveDragRect(this, a2, 0LL, a3);
  }
  v9 = v93.y - *((_DWORD *)this + 43);
  v95.x = a2.x - *((_DWORD *)this + 42);
  x = v95.x;
  v89 = v9;
  v95.y = v9;
  if ( __PAIR64__(v9, v95.x) == *(_QWORD *)((char *)this + 252) )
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
    v13 = *(void **)(((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
                       WPP_GLOBAL_Control,
                       a2,
                       v6,
                       a4)
                   + 70528);
    v73 = 45;
LABEL_14:
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      v13,
      5u,
      1u,
      v73,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    return 0;
  }
  v14 = *(_QWORD *)((char *)this + 260);
  *(struct tagPOINT *)((char *)this + 252) = v95;
  v15 = *((_DWORD *)this + 44);
  v96 = 0LL;
  v86 = 0;
  HitTargetAndMonitorFromPoint(v15, v14, ((unsigned int)v6 >> 11) & 7, &v96, &v86);
  v16 = v86;
  v91 = v86;
  if ( v86 == 3 )
  {
    v86 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3996);
  }
  v17 = *((unsigned int *)this + 62);
  v86 = v17;
  if ( (_DWORD)v17 == 3 )
  {
    v86 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3997);
    v17 = *((unsigned int *)this + 62);
    v86 = *((_DWORD *)this + 62);
  }
  v18 = *((_DWORD *)this + 50);
  v19 = 128;
  v20 = 4LL;
  if ( (v18 & 0x80u) != 0 && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 31LL) & 1) != 0 )
  {
    if ( v16 )
    {
      v16 = 4;
    }
    v91 = v16;
  }
  v87 = v16 != (_DWORD)v17;
  v21 = v18 & 0xF7FFFFFF ^ (v18 | ((v16 != (_DWORD)v17) << 27)) & 0x8000000;
  v22 = v96;
  v23 = v96 == *((_QWORD *)this + 30);
  *((_DWORD *)this + 50) = v21;
  v88 = !v23;
  LOBYTE(v20) = (v21 & 0x80) != 0 && (v16 == 4 || v16 != (_DWORD)v17 && (v21 & 0x10000020) == 0x20);
  *((_DWORD *)this + 62) = v16;
  *((_QWORD *)this + 30) = v22;
  if ( v16 != (_DWORD)v17 || !v23 )
  {
    UpdateDragThresholdForMove(this, v16, v17);
    v17 = v86;
  }
  v24 = *((unsigned int *)this + 50);
  if ( (_BYTE)v20 )
  {
    LODWORD(v24) = v24 & 0xFFFFFF7F;
    *((_DWORD *)this + 50) = v24;
    UserSessionState = W32GetUserSessionState(v24, v22, v17, v20);
    Prop = GetProp(*((_QWORD *)this + 2), *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v26);
    right = a3->right;
    v29 = _mm_loadl_epi64((const __m128i *)(Prop + 28));
    v30 = *(struct tagRECT *)(Prop + 20);
    v31 = *(struct tagPOINT *)(Prop + 20);
    v98 = v29.m128i_i64[0];
    v93 = v31;
    v32 = _mm_cvtsi128_si32(v29) - v31.x;
    v31.x = a3->left;
    v33 = x - a3->left;
    v94 = v32;
    v100 = v30;
    RestoreAroundCursorOffset = GetRestoreAroundCursorOffset(right - v31.x, v33, v32);
    top = a3->top;
    v36 = v89;
    v90 = RestoreAroundCursorOffset;
    v37 = a3->bottom - top;
    v97 = (unsigned int)(v29.m128i_i32[1] - v93.y);
    v38 = GetRestoreAroundCursorOffset(v37, v89 - top, v29.m128i_i32[1] - v93.y);
    v42 = x - v90;
    v43 = v36 - v38;
    *a3 = v30;
    left = a3->left;
    v89 = v38;
    v45 = v43 - a3->top;
    a3->left = v42;
    a3->right += v42 - left;
    a3->bottom += v45;
    a3->top = v43;
    v46 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v47 = 0;
    }
    v80 = v47;
    v83 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v46) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v48 = W32GetUserSessionState(v46, v39, v40, v41);
      WPP_RECORDER_AND_TRACE_SF_dddddddd(
        WPP_GLOBAL_Control->Logger,
        v80,
        v83,
        *(void **)(v48 + 70528),
        4u,
        1u,
        0x2Eu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v93.x,
        v100.top,
        v98,
        v100.bottom,
        v94,
        v97,
        v90,
        v89);
    }
    v49 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v50 = 0;
    }
    v81 = v50;
    v84 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v50 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v51 = v92->top;
      bottom = v92->bottom;
      v53 = v92->left;
      v54 = v92->right;
      LOBYTE(v49) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v55 = W32GetUserSessionState(v49, v39, v40, v41);
      LODWORD(v79) = bottom - v51;
      LODWORD(v78) = v54 - v53;
      LODWORD(v77) = bottom;
      LODWORD(v76) = v54;
      LODWORD(v75) = v51;
      LODWORD(v74) = v53;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v81,
        v84,
        *(void **)(v55 + 70528),
        4u,
        1u,
        0x2Fu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v74,
        v75,
        v76,
        v77,
        v78,
        v79);
      v16 = v91;
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
    {
      v57 = *((_DWORD *)this + 50);
      if ( (v57 & 0x20) != 0 )
      {
        *((_DWORD *)this + 50) = v57 | 0x40000000;
      }
      MOVESIZEDATA::RecomputeMouseOffset(this, v92, &v95, v56);
    }
    else
    {
      v58 = *((unsigned int *)this + 50);
      v59 = *((_DWORD *)this + 50) & 0x20;
      if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 384LL) & 0x10) != 0 )
      {
        if ( (_DWORD)v59 )
        {
          *((_DWORD *)this + 50) = v58 | 0x40000000;
        }
        MOVESIZEDATA::RecomputeMouseOffsetOld(this, v92, v59, v56);
      }
      else if ( (_DWORD)v59 )
      {
        v60 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v61 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v61 = 0;
        }
        v82 = v61;
        v85 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v61 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v60) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v62 = W32GetUserSessionState(v60, v58, v59, v56);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v82,
            v85,
            *(void **)(v62 + 70528),
            4u,
            1u,
            0x30u,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
        }
        v101[0] = 0LL;
        v101[2] = 0LL;
        v102 = 0;
        *v99 = 532;
        v63 = *((_QWORD *)this + 2);
        v101[1] = (struct tagMONITOR *)v92;
        v103 = 0;
        v104 = 0LL;
        xxxMinMaximizeEx(v63, 9u, 12, v101);
      }
    }
    if ( (*((_DWORD *)this + 50) & 0x40000) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v64 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v64 = 0;
      }
      v65 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v64 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v66 = W32GetUserSessionState(WPP_GLOBAL_Control, v58, v59, v56);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v64,
          v65,
          *(void **)(v66 + 70528),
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
      v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22, v17, v20) + 70528);
      v73 = 49;
      goto LABEL_14;
    }
    if ( v16
      || (_DWORD)v17
      || (v24 & 0x10000000) == 0
      || (LOBYTE(v17) = 1, (((*((_DWORD *)this + 50) & 0x3800) - 0x2000) & 0xFFFFF7FF) != 0) )
    {
      LOBYTE(v17) = 0;
    }
    if ( !MoveDragRect(this, a2, v17, a3) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v70 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v70 = 0;
      }
      v71 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v70 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v72 = W32GetUserSessionState(WPP_GLOBAL_Control, v67, v68, v69);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v70,
          v71,
          *(void **)(v72 + 70528),
          3u,
          1u,
          0x32u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      return 0;
    }
  }
  if ( v87 || v88 || MOVESIZEDATA::SHData_NeedsArrangementCallout((__int64)this, v16, (POINT *)((char *)this + 260)) )
  {
    xxxUpdateArrangeDataForMove((__int64)this, v96, v16, v86);
  }
  return 1;
}
