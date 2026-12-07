/*
 * XREFs of xxxInjectTouchInput
 * Callers:
 *     NtUserInjectTouchInput
 * Callees:
 *     ?_GetQpcBasedTouchStackTime@@YAKXZ
 *     ?_ValidateInjectionQpcCount@@YAH_K00HH@Z
 *     ?_ValidateInjectionTime@@YAHKKKHH@Z
 *     ?CheckCurrentInjectionConfiguration@@YAXXZ
 *     ?DoInputCheck@@YA?AW4InputCheckResult@@W4InputCheckRequest@@@Z
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SortTouchContacts@@YAHPEAUtagPOINTER_TOUCH_INFO@@I@Z
 *     ?ValidateInjectedTouchFrame@@YAHIPEAUtagPOINTER_TOUCH_INFO@@PEAUtagINJECTED_CONTACT@@PEAUtagRECT@@I@Z
 *     ?xxxSendLastFrameTouchUp@@YAXPEAUtagINJECTED_CONTACT@@PEAUDEVICEINFO@@IK@Z
 *     ?xxxSendToTouchStack@@YAXPEAUDEVICEINFO@@IPEAUtagPOINTER_TOUCH_INFO@@K@Z
 *     __security_check_cookie
 *     GetDpiForSystem
 *     GetScreenRect
 *     SetLastNtError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_didi
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

__int64 __fastcall xxxInjectTouchInput(unsigned int a1, struct tagPOINTER_TOUCH_INFO *a2)
{
  int v4; // esi
  __int64 v5; // r15
  int v6; // edx
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // r8
  int v10; // r13d
  char v11; // bl
  char v12; // r14
  __int64 v13; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  char v17; // bp
  char v18; // bl
  void *v19; // r9
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r13
  __int64 v25; // r8
  char v26; // bp
  char v27; // bl
  void *v28; // r9
  UINT64 PerformanceCount; // r8
  __int64 v30; // r8
  __int64 v31; // r8
  char v32; // bl
  void *v33; // r9
  unsigned int v34; // ecx
  __int64 v35; // rbx
  unsigned int v36; // eax
  TOUCH_MASK touchMask; // eax
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // r9
  __int64 v41; // rcx
  struct tagINJECTED_CONTACT *v42; // r11
  __int64 v43; // rax
  __int64 v44; // r8
  char v45; // r14
  __int64 v46; // rax
  char v47; // bl
  __int64 v48; // rax
  int v49; // ecx
  __int64 v50; // r8
  char v51; // r15
  void *v52; // r9
  __int64 v53; // r8
  char v54; // r15
  void *v55; // r9
  __int64 v56; // r8
  __int64 v57; // r8
  __int64 v58; // r8
  __int64 v59; // r8
  __int64 v60; // r8
  __int64 v61; // r8
  __int64 v62; // r8
  __int64 v63; // r8
  __int64 v64; // r8
  __int64 v65; // r8
  __int64 v66; // r8
  __int64 v67; // r8
  __int64 v68; // r8
  char v69; // r15
  void *v70; // r9
  __int64 v71; // r8
  char v72; // r15
  UINT32 pointerId; // ebx
  __int64 UserSessionState; // rax
  int v75; // r8d
  _DWORD *v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rax
  bool v79; // zf
  __int64 v80; // r8
  int v81; // r9d
  int v82; // eax
  struct tagINJECTED_CONTACT *v83; // r11
  __int64 v84; // r8
  __int64 v85; // r8
  char v86; // bl
  __int64 v87; // rax
  int v88; // eax
  __int64 v89; // r15
  __int64 v90; // r8
  char v91; // bl
  __int64 v92; // rax
  ULONG v93; // r12d
  int QpcBasedTouchStackTime; // eax
  __int64 v95; // rcx
  __int64 v96; // r8
  unsigned __int64 v97; // rax
  __int64 v98; // rdx
  __int64 v99; // r13
  UINT32 *p_pointerId; // r8
  __int64 v101; // r9
  __int64 v102; // rax
  UINT32 v103; // ecx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r12
  POINT *p_ptPixelLocation; // r15
  LONG *p_bottom; // r13
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  UINT DpiForSystem; // edi
  INT v111; // ebx
  INT v112; // eax
  INT v113; // ecx
  INT v114; // eax
  int v115; // edx
  LONG *p_y; // rax
  int v117; // r8d
  __int64 v118; // rcx
  __int64 v119; // r8
  __int64 v120; // [rsp+20h] [rbp-F8h]
  __int64 v121; // [rsp+28h] [rbp-F0h]
  __int64 v122; // [rsp+30h] [rbp-E8h]
  USHORT v123; // [rsp+30h] [rbp-E8h]
  USHORT v124; // [rsp+30h] [rbp-E8h]
  __int64 v125; // [rsp+38h] [rbp-E0h]
  unsigned int v126; // [rsp+40h] [rbp-D8h]
  UINT32 orientation; // [rsp+40h] [rbp-D8h]
  UINT32 pressure; // [rsp+40h] [rbp-D8h]
  POINTER_INPUT_TYPE pointerType; // [rsp+40h] [rbp-D8h]
  unsigned int v130; // [rsp+48h] [rbp-D0h]
  DWORD dwTime; // [rsp+60h] [rbp-B8h]
  int v132; // [rsp+68h] [rbp-B0h]
  ULONG v133; // [rsp+68h] [rbp-B0h]
  POINTER_FLAGS pointerFlags; // [rsp+70h] [rbp-A8h]
  int v135; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v136; // [rsp+78h] [rbp-A0h]
  unsigned int v137; // [rsp+80h] [rbp-98h]
  struct tagINJECTED_CONTACT *v138; // [rsp+88h] [rbp-90h] BYREF
  unsigned int v139; // [rsp+90h] [rbp-88h]
  unsigned __int64 v140; // [rsp+98h] [rbp-80h]
  __int128 v141; // [rsp+A0h] [rbp-78h]
  __m128i v142; // [rsp+B0h] [rbp-68h] BYREF
  struct tagRECT v143; // [rsp+C0h] [rbp-58h] BYREF

  v139 = a1;
  v4 = 0;
  v132 = 0;
  v5 = *((_QWORD *)PtiCurrent() + 57);
  CheckCurrentInjectionConfiguration();
  v10 = DoInputCheck(127, v6, v7);
  if ( !v10 )
  {
    v15 = *(_QWORD *)(v5 + 872);
    if ( !v15 )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v16)
                       + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          v19,
          2u,
          0x14u,
          0x14u,
          (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids);
      }
      return 0LL;
    }
    InputTraceLogging::RIM::InjectInput(*(_QWORD *)(v15 + 16), v8, v9);
    *(_QWORD *)(W32GetUserSessionState(v21, v20, v22) + 20008) = v5;
    v23 = *(_QWORD *)(v5 + 872);
    v24 = *(unsigned int *)(v23 + 28);
    if ( a1 > (unsigned int)v24 )
    {
      UserSetLastError(87);
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v26 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v130 = v24;
      v126 = a1;
      v28 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v25) + 70528);
      v123 = 21;
      goto LABEL_227;
    }
    PerformanceCount = a2->pointerInfo.PerformanceCount;
    dwTime = a2->pointerInfo.dwTime;
    v137 = *(_DWORD *)(v23 + 40);
    v140 = *(_QWORD *)(v23 + 64);
    v136 = PerformanceCount;
    if ( !(unsigned int)SortTouchContacts(a2, a1, PerformanceCount) )
    {
      UserSetLastError(87);
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v26 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v31) + 70528);
      v124 = 22;
      goto LABEL_291;
    }
    v34 = 0;
    v26 = 1;
    if ( a1 )
    {
      while ( 1 )
      {
        v35 = v34;
        if ( a2[v34].pointerInfo.pointerId >= (unsigned int)v24 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v72 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            pointerId = a2[v35].pointerInfo.pointerId;
            UserSessionState = W32GetUserSessionState(
                                 (unsigned int)&WPP_GLOBAL_Control,
                                 (_DWORD)WPP_GLOBAL_Control,
                                 v71);
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v26,
              v72,
              *(void **)(UserSessionState + 70528),
              2u,
              0x14u,
              0x17u,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              pointerId,
              v24);
          }
          return 0LL;
        }
        if ( a2[v34].pointerInfo.pointerType != 2 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v69 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            pointerType = a2[v35].pointerInfo.pointerType;
            v70 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v68)
                           + 70528);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v26,
              v69,
              v70,
              2u,
              0x14u,
              0x18u,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              pointerType);
          }
          return 0LL;
        }
        pointerFlags = a2[v34].pointerInfo.pointerFlags;
        v36 = pointerFlags & 0xFFFF7FFF;
        if ( (pointerFlags & 0xFFFF7FFF) != 0x20002
          && v36 != 131078
          && v36 != 65542
          && v36 != 262146
          && v36 != 0x20000
          && v36 != 0x40000 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v48 = W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v30);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v26,
              v47,
              *(void **)(v48 + 70528),
              2u,
              0x14u,
              0x19u,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              pointerFlags);
          }
          v49 = 87;
          goto LABEL_94;
        }
        touchMask = a2[v34].touchMask;
        if ( (touchMask & 2) != 0 && a2[v34].orientation >= 0x168 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            orientation = a2[v35].orientation;
            v52 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v50)
                           + 70528);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v26,
              v51,
              v52,
              2u,
              0x14u,
              0x1Au,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              orientation);
          }
          return 0LL;
        }
        if ( (touchMask & 4) != 0 && a2[v34].pressure > 0xFDE8 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            pressure = a2[v35].pressure;
            v55 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v53)
                           + 70528);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v26,
              v54,
              v55,
              2u,
              0x14u,
              0x1Bu,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              pressure);
          }
          return 0LL;
        }
        if ( a2[v34].touchFlags )
        {
          break;
        }
        if ( a2[v34].rcContactRaw.top
          || a2[v34].rcContactRaw.bottom
          || a2[v34].rcContactRaw.left
          || a2[v34].rcContactRaw.right )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v66)
                           + 70528);
            v124 = 29;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v34].pointerInfo.frameId )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v65)
                           + 70528);
            v124 = 30;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v34].pointerInfo.sourceDevice )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v64)
                           + 70528);
            v124 = 31;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v34].pointerInfo.hwndTarget )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v63)
                           + 70528);
            v124 = 32;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v34].pointerInfo.ptHimetricLocation.x || a2[v34].pointerInfo.ptHimetricLocation.y )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v62)
                           + 70528);
            v124 = 33;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v34].pointerInfo.ptPixelLocationRaw.x || a2[v34].pointerInfo.ptPixelLocationRaw.y )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v61)
                           + 70528);
            v124 = 34;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v34].pointerInfo.ptHimetricLocationRaw.x || a2[v34].pointerInfo.ptHimetricLocationRaw.y )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v60)
                           + 70528);
            v124 = 35;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v34].pointerInfo.historyCount )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v59)
                           + 70528);
            v124 = 36;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v34].pointerInfo.InputData )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v58)
                           + 70528);
            v124 = 37;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v34].pointerInfo.dwKeyStates )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v57)
                           + 70528);
            v124 = 38;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v34].pointerInfo.ButtonChangeType )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v26 = 0;
          }
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v56)
                           + 70528);
            v124 = 39;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( ++v34 >= a1 )
        {
          goto LABEL_71;
        }
      }
      UserSetLastError(87);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v26 = 0;
      }
      v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v67)
                       + 70528);
        v124 = 28;
        goto LABEL_291;
      }
      return 0LL;
    }
LABEL_71:
    v38 = *(_QWORD *)(v5 + 872);
    v39 = *(_QWORD *)(v38 + 16);
    *(_QWORD *)&v141 = v39;
    if ( !*(_DWORD *)(*(_QWORD *)(v39 + 480) + 1024LL) )
    {
      *(_DWORD *)(v38 + 32) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 872) + 36LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 872) + 40LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 872) + 48LL) = 0;
      *(_QWORD *)(*(_QWORD *)(v5 + 872) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v5 + 872) + 64LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)(v5 + 872) + 72LL) = 0;
    }
    v40 = *(_QWORD *)(v5 + 872);
    v41 = v136;
    v42 = *(struct tagINJECTED_CONTACT **)(v40 + 80);
    v138 = v42;
    if ( dwTime && v136 || *(_DWORD *)(v40 + 32) && v136 || (v43 = *(_QWORD *)(v40 + 56)) != 0 && dwTime )
    {
      xxxSendLastFrameTouchUp(v42, (struct DEVICEINFO *)v39, (unsigned int)v24, *(_DWORD *)(v40 + 36));
      UserSetLastError(87);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v26 = 0;
      }
      v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v46 = W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v44);
        WPP_RECORDER_AND_TRACE_SF_didi(
          WPP_GLOBAL_Control->Logger,
          v26,
          v45,
          *(void **)(v46 + 70528),
          v120,
          v121,
          v122,
          v125);
      }
      return 0LL;
    }
    if ( v136 || (v75 = 1, v43) )
    {
      v75 = 0;
    }
    v135 = v75;
    if ( !*(_DWORD *)(*(_QWORD *)(v39 + 480) + 1024LL) && (_DWORD)v24 )
    {
      v76 = (_DWORD *)((char *)v42 + 8);
      v77 = v24;
      do
      {
        if ( ((*v76 - 0x20000) & 0xFFFDFFFF) != 0 )
        {
          *v76 = 0x40000;
          v132 = 1;
        }
        v76 += 3;
        --v77;
      }
      while ( v77 );
      v41 = v136;
    }
    v78 = *(_QWORD *)(v5 + 872);
    v79 = v75 == 0;
    v80 = *(_QWORD *)(v39 + 480);
    v81 = 0;
    if ( v79 )
    {
      LOBYTE(v81) = *(_DWORD *)(v80 + 1024) == 0;
      if ( !(unsigned int)_ValidateInjectionQpcCount(v41, v140, *(_QWORD *)(v80 + 816), v81, *(_DWORD *)(v78 + 72)) )
      {
        xxxSendLastFrameTouchUp(
          v138,
          (struct DEVICEINFO *)v39,
          (unsigned int)v24,
          (unsigned __int64)(10000LL * *(_QWORD *)(*(_QWORD *)(v5 + 872) + 56LL)) / gliQpcFreq);
        UserSetLastError(87);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v26 = 0;
        }
        v86 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v87 = W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v85);
          WPP_RECORDER_AND_TRACE_SF_ii(
            WPP_GLOBAL_Control->Logger,
            v26,
            v86,
            *(void **)(v87 + 70528),
            2u,
            v121,
            0x2Au,
            (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids);
        }
        return 0LL;
      }
    }
    else
    {
      LOBYTE(v81) = *(_DWORD *)(v80 + 1024) == 0;
      LOBYTE(v82) = _ValidateInjectionTime(dwTime, v137, *(_DWORD *)(v80 + 808), v81, *(_DWORD *)(v78 + 48));
      if ( !v82 )
      {
        xxxSendLastFrameTouchUp(
          v83,
          (struct DEVICEINFO *)v39,
          (unsigned int)v24,
          *(_DWORD *)(*(_QWORD *)(v5 + 872) + 36LL));
        UserSetLastError(87);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v26 = 0;
        }
        v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v26 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return 0LL;
        }
        v28 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v84)
                       + 70528);
        v130 = v137;
        v126 = dwTime;
        v123 = 41;
LABEL_227:
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          v28,
          2u,
          0x14u,
          v123,
          (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
          v126,
          v130);
        return 0LL;
      }
    }
    v143 = (struct tagRECT)*GetScreenRect(&v142);
    v88 = ValidateInjectedTouchFrame(a1, a2, v138, &v143, v24);
    v89 = *(_QWORD *)(v5 + 872);
    v142.m128i_i64[0] = v89;
    if ( !v88 )
    {
      xxxSendLastFrameTouchUp(v138, (struct DEVICEINFO *)v39, (unsigned int)v24, *(_DWORD *)(v89 + 36));
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v26 = 0;
      }
      v91 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v92 = W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v90);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v26,
          v91,
          *(void **)(v92 + 70528),
          2u,
          0x14u,
          0x2Bu,
          (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
          v132);
      }
      v49 = v132 != 0 ? 1460 : 87;
LABEL_94:
      UserSetLastError(v49);
      return 0LL;
    }
    if ( v135 )
    {
      v93 = 10 * (dwTime - *(_DWORD *)(v89 + 32));
      v133 = v93;
      QpcBasedTouchStackTime = _GetQpcBasedTouchStackTime();
      v95 = *(_QWORD *)(v39 + 480);
      if ( !*(_DWORD *)(v95 + 1024) )
      {
        v95 = dwTime;
        *(_DWORD *)(v89 + 32) = dwTime;
        *(_DWORD *)(v89 + 36) = QpcBasedTouchStackTime;
LABEL_262:
        v93 = 0;
        goto LABEL_263;
      }
      if ( v93 )
      {
        goto LABEL_264;
      }
      v95 = *(unsigned int *)(v89 + 44);
      v93 = QpcBasedTouchStackTime - *(_DWORD *)(v89 + 36);
      v133 = v93;
      if ( v93 > (unsigned int)v95 )
      {
        goto LABEL_264;
      }
      if ( (unsigned int)v95 - v93 < 5 )
      {
        v93 = v95 + 1;
LABEL_263:
        v133 = v93;
LABEL_264:
        if ( (_DWORD)v24 )
        {
          v95 = 0LL;
          v98 = v24;
          do
          {
            v95 += 12LL;
            *(_DWORD *)(v95 + *(_QWORD *)(v89 + 80) - 4) = 0x40000;
            --v98;
          }
          while ( v98 );
        }
        v99 = v139;
        if ( v139 )
        {
          p_pointerId = &a2->pointerInfo.pointerId;
          v101 = v139;
          do
          {
            v102 = *p_pointerId;
            v103 = p_pointerId[2];
            p_pointerId += 36;
            v104 = 3 * v102;
            *(_DWORD *)(*(_QWORD *)(v89 + 80) + 4 * v104 + 8) = v103 & 0xFFFF7FFF;
            v95 = *(_QWORD *)(v89 + 80);
            *(_QWORD *)(v95 + 4 * v104) = *(_QWORD *)(p_pointerId - 29);
            --v101;
          }
          while ( v101 );
        }
        if ( (W32GetCurrentThreadDpiAwarenessContext(v95) & 0xF) != 2 && (_DWORD)v99 )
        {
          v106 = v99;
          p_ptPixelLocation = &a2->pointerInfo.ptPixelLocation;
          p_bottom = &a2->rcContact.bottom;
          do
          {
            v138 = 0LL;
            CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v105);
            LogicalToPhysicalDPIPoint(
              (__int64)p_ptPixelLocation,
              (__int64)p_ptPixelLocation,
              CurrentThreadDpiAwarenessContext,
              (__int64)&v138);
            DpiForSystem = GetDpiForSystem();
            v111 = *(unsigned __int16 *)(*((_QWORD *)v138 + 5) + 60LL);
            v112 = EngMulDiv(*(p_bottom - 1) - *(p_bottom - 3), v111, DpiForSystem);
            v113 = *p_bottom - *(p_bottom - 2);
            *(p_bottom - 1) = v112;
            v114 = EngMulDiv(v113, v111, DpiForSystem);
            p_ptPixelLocation += 18;
            *(_QWORD *)(p_bottom - 3) = 0LL;
            *p_bottom = v114;
            p_bottom += 36;
            --v106;
          }
          while ( v106 );
          v89 = v142.m128i_i64[0];
          v93 = v133;
          v39 = v141;
          LODWORD(v99) = v139;
        }
        v141 = *(_OWORD *)(*(_QWORD *)(v39 + 480) + 160LL);
        if ( (_DWORD)v99 )
        {
          v115 = DWORD1(v141);
          p_y = &a2->pointerInfo.ptPixelLocation.y;
          v117 = v141;
          v118 = (unsigned int)v99;
          do
          {
            *(p_y - 1) -= v117;
            *p_y -= v115;
            p_y += 36;
            --v118;
          }
          while ( v118 );
        }
        *(_DWORD *)(v89 + 44) = v93;
        if ( v135 )
        {
          if ( v137 && !dwTime )
          {
            v4 = 1;
          }
          *(_DWORD *)(v89 + 48) = v4;
          *(_DWORD *)(v89 + 40) = dwTime;
        }
        else
        {
          if ( v140 && !v136 )
          {
            v4 = 1;
          }
          *(_DWORD *)(v89 + 72) = v4;
          *(_QWORD *)(v89 + 64) = v136;
        }
        xxxSendToTouchStack((struct DEVICEINFO *)v39, v99, a2, v93);
        return 1LL;
      }
      UserSetLastError(21);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v26 = 0;
      }
      v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v26 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v96) + 70528);
      v124 = 44;
    }
    else
    {
      v97 = 10000 * (v136 - *(_QWORD *)(v89 + 56)) / gliQpcFreq;
      v95 = *(_QWORD *)(v39 + 480);
      v93 = v97;
      v133 = v97;
      if ( !*(_DWORD *)(v95 + 1024) )
      {
        *(_QWORD *)(v89 + 56) = v136;
        goto LABEL_262;
      }
      if ( (_DWORD)v97 != *(_DWORD *)(v89 + 44) )
      {
        goto LABEL_264;
      }
      UserSetLastError(21);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v26 = 0;
      }
      v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v26 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v33 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v119)
                     + 70528);
      v124 = 45;
    }
LABEL_291:
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v26,
      v32,
      v33,
      2u,
      0x14u,
      v124,
      (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v11 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = W32GetUserSessionState((unsigned int)&WPP_GLOBAL_Control, (_DWORD)WPP_GLOBAL_Control, v9);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(v13 + 70528),
      2u,
      0x14u,
      0x13u,
      (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
      v10);
  }
  if ( (unsigned int)(v10 - 4) > 1 )
  {
    RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
    return 0LL;
  }
  return 1LL;
}
