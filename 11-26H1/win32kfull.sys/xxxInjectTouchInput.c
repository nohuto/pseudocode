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
  __int64 v6; // rdx
  int v7; // edx
  int v8; // r8d
  int v9; // r13d
  char v10; // bl
  char v11; // r14
  __int64 v12; // rax
  __int64 v14; // rcx
  char v15; // bp
  char v16; // bl
  void *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r13
  char v22; // bp
  char v23; // bl
  void *v24; // r9
  UINT64 PerformanceCount; // r8
  char v26; // bl
  void *v27; // r9
  unsigned int v28; // ecx
  __int64 v29; // rbx
  unsigned int v30; // eax
  TOUCH_MASK touchMask; // eax
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // r9
  __int64 v35; // rcx
  struct tagINJECTED_CONTACT *v36; // r11
  __int64 v37; // rax
  char v38; // r14
  __int64 v39; // rax
  char v40; // bl
  __int64 v41; // rax
  int v42; // ecx
  char v43; // r15
  void *v44; // r9
  char v45; // r15
  void *v46; // r9
  char v47; // r15
  void *v48; // r9
  char v49; // r15
  UINT32 pointerId; // ebx
  __int64 UserSessionState; // rax
  int v52; // r8d
  _DWORD *v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rax
  bool v56; // zf
  __int64 v57; // r8
  int v58; // r9d
  int v59; // eax
  struct tagINJECTED_CONTACT *v60; // r11
  char v61; // bl
  __int64 v62; // rax
  int v63; // eax
  __int64 v64; // r15
  char v65; // bl
  __int64 v66; // rax
  ULONG v67; // r12d
  int QpcBasedTouchStackTime; // eax
  __int64 v69; // rcx
  unsigned __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // r13
  UINT32 *p_pointerId; // r8
  __int64 v74; // r9
  __int64 v75; // rax
  UINT32 v76; // ecx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r12
  POINT *p_ptPixelLocation; // r15
  LONG *p_bottom; // r13
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  UINT DpiForSystem; // edi
  INT v84; // ebx
  INT v85; // eax
  INT v86; // ecx
  INT v87; // eax
  int v88; // edx
  LONG *p_y; // rax
  int v90; // r8d
  __int64 v91; // rcx
  __int64 v92; // [rsp+20h] [rbp-F8h]
  __int64 v93; // [rsp+28h] [rbp-F0h]
  __int64 v94; // [rsp+30h] [rbp-E8h]
  USHORT v95; // [rsp+30h] [rbp-E8h]
  USHORT v96; // [rsp+30h] [rbp-E8h]
  __int64 v97; // [rsp+38h] [rbp-E0h]
  unsigned int v98; // [rsp+40h] [rbp-D8h]
  UINT32 orientation; // [rsp+40h] [rbp-D8h]
  UINT32 pressure; // [rsp+40h] [rbp-D8h]
  POINTER_INPUT_TYPE pointerType; // [rsp+40h] [rbp-D8h]
  unsigned int v102; // [rsp+48h] [rbp-D0h]
  DWORD dwTime; // [rsp+60h] [rbp-B8h]
  int v104; // [rsp+68h] [rbp-B0h]
  ULONG v105; // [rsp+68h] [rbp-B0h]
  POINTER_FLAGS pointerFlags; // [rsp+70h] [rbp-A8h]
  int v107; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v108; // [rsp+78h] [rbp-A0h]
  unsigned int v109; // [rsp+80h] [rbp-98h]
  struct tagINJECTED_CONTACT *v110; // [rsp+88h] [rbp-90h] BYREF
  unsigned int v111; // [rsp+90h] [rbp-88h]
  unsigned __int64 v112; // [rsp+98h] [rbp-80h]
  __int128 v113; // [rsp+A0h] [rbp-78h]
  __m128i v114; // [rsp+B0h] [rbp-68h] BYREF
  struct tagRECT v115; // [rsp+C0h] [rbp-58h] BYREF

  v111 = a1;
  v4 = 0;
  v104 = 0;
  v5 = *((_QWORD *)PtiCurrent() + 57);
  CheckCurrentInjectionConfiguration();
  v9 = DoInputCheck(127LL, v6);
  if ( !v9 )
  {
    v14 = *(_QWORD *)(v5 + 872);
    if ( !v14 )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          v17,
          2u,
          0x14u,
          0x14u,
          (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids);
      }
      return 0LL;
    }
    InputTraceLogging::RIM::InjectInput(*(_QWORD *)(v14 + 16), v7, v8);
    *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20008) = v5;
    v20 = *(_QWORD *)(v5 + 872);
    v21 = *(unsigned int *)(v20 + 28);
    if ( a1 > (unsigned int)v21 )
    {
      UserSetLastError(87);
      v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v22 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v102 = v21;
      v98 = a1;
      v24 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
      v95 = 21;
      goto LABEL_227;
    }
    PerformanceCount = a2->pointerInfo.PerformanceCount;
    dwTime = a2->pointerInfo.dwTime;
    v109 = *(_DWORD *)(v20 + 40);
    v112 = *(_QWORD *)(v20 + 64);
    v108 = PerformanceCount;
    if ( !(unsigned int)SortTouchContacts(a2, a1) )
    {
      UserSetLastError(87);
      v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v22 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
      v96 = 22;
      goto LABEL_291;
    }
    v28 = 0;
    v22 = 1;
    if ( a1 )
    {
      while ( 1 )
      {
        v29 = v28;
        if ( a2[v28].pointerInfo.pointerId >= (unsigned int)v21 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            pointerId = a2[v29].pointerInfo.pointerId;
            UserSessionState = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v22,
              v49,
              *(void **)(UserSessionState + 70528),
              2u,
              0x14u,
              0x17u,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              pointerId,
              v21);
          }
          return 0LL;
        }
        if ( a2[v28].pointerInfo.pointerType != 2 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            pointerType = a2[v29].pointerInfo.pointerType;
            v48 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v22,
              v47,
              v48,
              2u,
              0x14u,
              0x18u,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              pointerType);
          }
          return 0LL;
        }
        pointerFlags = a2[v28].pointerInfo.pointerFlags;
        v30 = pointerFlags & 0xFFFF7FFF;
        if ( (pointerFlags & 0xFFFF7FFF) != 0x20002
          && v30 != 131078
          && v30 != 65542
          && v30 != 262146
          && v30 != 0x20000
          && v30 != 0x40000 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v41 = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v22,
              v40,
              *(void **)(v41 + 70528),
              2u,
              0x14u,
              0x19u,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              pointerFlags);
          }
          v42 = 87;
          goto LABEL_94;
        }
        touchMask = a2[v28].touchMask;
        if ( (touchMask & 2) != 0 && a2[v28].orientation >= 0x168 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            orientation = a2[v29].orientation;
            v44 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v22,
              v43,
              v44,
              2u,
              0x14u,
              0x1Au,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              orientation);
          }
          return 0LL;
        }
        if ( (touchMask & 4) != 0 && a2[v28].pressure > 0xFDE8 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            pressure = a2[v29].pressure;
            v46 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v22,
              v45,
              v46,
              2u,
              0x14u,
              0x1Bu,
              (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
              pressure);
          }
          return 0LL;
        }
        if ( a2[v28].touchFlags )
        {
          break;
        }
        if ( a2[v28].rcContactRaw.top
          || a2[v28].rcContactRaw.bottom
          || a2[v28].rcContactRaw.left
          || a2[v28].rcContactRaw.right )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            v96 = 29;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v28].pointerInfo.frameId )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            v96 = 30;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v28].pointerInfo.sourceDevice )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            v96 = 31;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v28].pointerInfo.hwndTarget )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            v96 = 32;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v28].pointerInfo.ptHimetricLocation.x || a2[v28].pointerInfo.ptHimetricLocation.y )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            v96 = 33;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v28].pointerInfo.ptPixelLocationRaw.x || a2[v28].pointerInfo.ptPixelLocationRaw.y )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            v96 = 34;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v28].pointerInfo.ptHimetricLocationRaw.x || a2[v28].pointerInfo.ptHimetricLocationRaw.y )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            v96 = 35;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v28].pointerInfo.historyCount )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            v96 = 36;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v28].pointerInfo.InputData )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            v96 = 37;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v28].pointerInfo.dwKeyStates )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            v96 = 38;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( a2[v28].pointerInfo.ButtonChangeType )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
            v96 = 39;
            goto LABEL_291;
          }
          return 0LL;
        }
        if ( ++v28 >= a1 )
        {
          goto LABEL_71;
        }
      }
      UserSetLastError(87);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v22 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
        v96 = 28;
        goto LABEL_291;
      }
      return 0LL;
    }
LABEL_71:
    v32 = *(_QWORD *)(v5 + 872);
    v33 = *(_QWORD *)(v32 + 16);
    *(_QWORD *)&v113 = v33;
    if ( !*(_DWORD *)(*(_QWORD *)(v33 + 480) + 1024LL) )
    {
      *(_DWORD *)(v32 + 32) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 872) + 36LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 872) + 40LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 872) + 48LL) = 0;
      *(_QWORD *)(*(_QWORD *)(v5 + 872) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v5 + 872) + 64LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)(v5 + 872) + 72LL) = 0;
    }
    v34 = *(_QWORD *)(v5 + 872);
    v35 = v108;
    v36 = *(struct tagINJECTED_CONTACT **)(v34 + 80);
    v110 = v36;
    if ( dwTime && v108 || *(_DWORD *)(v34 + 32) && v108 || (v37 = *(_QWORD *)(v34 + 56)) != 0 && dwTime )
    {
      xxxSendLastFrameTouchUp(v36, (struct DEVICEINFO *)v33, (unsigned int)v21, *(_DWORD *)(v34 + 36));
      UserSetLastError(87);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v22 = 0;
      }
      v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v39 = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_didi(
          WPP_GLOBAL_Control->Logger,
          v22,
          v38,
          *(void **)(v39 + 70528),
          v92,
          v93,
          v94,
          v97);
      }
      return 0LL;
    }
    if ( v108 || (v52 = 1, v37) )
    {
      v52 = 0;
    }
    v107 = v52;
    if ( !*(_DWORD *)(*(_QWORD *)(v33 + 480) + 1024LL) && (_DWORD)v21 )
    {
      v53 = (_DWORD *)((char *)v36 + 8);
      v54 = v21;
      do
      {
        if ( ((*v53 - 0x20000) & 0xFFFDFFFF) != 0 )
        {
          *v53 = 0x40000;
          v104 = 1;
        }
        v53 += 3;
        --v54;
      }
      while ( v54 );
      v35 = v108;
    }
    v55 = *(_QWORD *)(v5 + 872);
    v56 = v52 == 0;
    v57 = *(_QWORD *)(v33 + 480);
    v58 = 0;
    if ( v56 )
    {
      LOBYTE(v58) = *(_DWORD *)(v57 + 1024) == 0;
      if ( !(unsigned int)_ValidateInjectionQpcCount(v35, v112, *(_QWORD *)(v57 + 816), v58, *(_DWORD *)(v55 + 72)) )
      {
        xxxSendLastFrameTouchUp(
          v110,
          (struct DEVICEINFO *)v33,
          (unsigned int)v21,
          (unsigned __int64)(10000LL * *(_QWORD *)(*(_QWORD *)(v5 + 872) + 56LL)) / gliQpcFreq);
        UserSetLastError(87);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v22 = 0;
        }
        v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v62 = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_ii(
            WPP_GLOBAL_Control->Logger,
            v22,
            v61,
            *(void **)(v62 + 70528),
            2u,
            v93,
            0x2Au,
            (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids);
        }
        return 0LL;
      }
    }
    else
    {
      LOBYTE(v58) = *(_DWORD *)(v57 + 1024) == 0;
      LOBYTE(v59) = _ValidateInjectionTime(dwTime, v109, *(_DWORD *)(v57 + 808), v58, *(_DWORD *)(v55 + 48));
      if ( !v59 )
      {
        xxxSendLastFrameTouchUp(
          v60,
          (struct DEVICEINFO *)v33,
          (unsigned int)v21,
          *(_DWORD *)(*(_QWORD *)(v5 + 872) + 36LL));
        UserSetLastError(87);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v22 = 0;
        }
        v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v22 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return 0LL;
        }
        v24 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
        v102 = v109;
        v98 = dwTime;
        v95 = 41;
LABEL_227:
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          v24,
          2u,
          0x14u,
          v95,
          (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
          v98,
          v102);
        return 0LL;
      }
    }
    v115 = (struct tagRECT)*GetScreenRect(&v114);
    v63 = ValidateInjectedTouchFrame(a1, a2, v110, &v115, v21);
    v64 = *(_QWORD *)(v5 + 872);
    v114.m128i_i64[0] = v64;
    if ( !v63 )
    {
      xxxSendLastFrameTouchUp(v110, (struct DEVICEINFO *)v33, (unsigned int)v21, *(_DWORD *)(v64 + 36));
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v22 = 0;
      }
      v65 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v66 = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v22,
          v65,
          *(void **)(v66 + 70528),
          2u,
          0x14u,
          0x2Bu,
          (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
          v104);
      }
      v42 = v104 != 0 ? 1460 : 87;
LABEL_94:
      UserSetLastError(v42);
      return 0LL;
    }
    if ( v107 )
    {
      v67 = 10 * (dwTime - *(_DWORD *)(v64 + 32));
      v105 = v67;
      QpcBasedTouchStackTime = _GetQpcBasedTouchStackTime();
      v69 = *(_QWORD *)(v33 + 480);
      if ( !*(_DWORD *)(v69 + 1024) )
      {
        v69 = dwTime;
        *(_DWORD *)(v64 + 32) = dwTime;
        *(_DWORD *)(v64 + 36) = QpcBasedTouchStackTime;
LABEL_262:
        v67 = 0;
        goto LABEL_263;
      }
      if ( v67 )
      {
        goto LABEL_264;
      }
      v69 = *(unsigned int *)(v64 + 44);
      v67 = QpcBasedTouchStackTime - *(_DWORD *)(v64 + 36);
      v105 = v67;
      if ( v67 > (unsigned int)v69 )
      {
        goto LABEL_264;
      }
      if ( (unsigned int)v69 - v67 < 5 )
      {
        v67 = v69 + 1;
LABEL_263:
        v105 = v67;
LABEL_264:
        if ( (_DWORD)v21 )
        {
          v69 = 0LL;
          v71 = v21;
          do
          {
            v69 += 12LL;
            *(_DWORD *)(v69 + *(_QWORD *)(v64 + 80) - 4) = 0x40000;
            --v71;
          }
          while ( v71 );
        }
        v72 = v111;
        if ( v111 )
        {
          p_pointerId = &a2->pointerInfo.pointerId;
          v74 = v111;
          do
          {
            v75 = *p_pointerId;
            v76 = p_pointerId[2];
            p_pointerId += 36;
            v77 = 3 * v75;
            *(_DWORD *)(*(_QWORD *)(v64 + 80) + 4 * v77 + 8) = v76 & 0xFFFF7FFF;
            v69 = *(_QWORD *)(v64 + 80);
            *(_QWORD *)(v69 + 4 * v77) = *(_QWORD *)(p_pointerId - 29);
            --v74;
          }
          while ( v74 );
        }
        if ( (W32GetCurrentThreadDpiAwarenessContext(v69) & 0xF) != 2 && (_DWORD)v72 )
        {
          v79 = v72;
          p_ptPixelLocation = &a2->pointerInfo.ptPixelLocation;
          p_bottom = &a2->rcContact.bottom;
          do
          {
            v110 = 0LL;
            CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v78);
            LogicalToPhysicalDPIPoint(
              (__int64)p_ptPixelLocation,
              (__int64)p_ptPixelLocation,
              CurrentThreadDpiAwarenessContext,
              (__int64)&v110);
            DpiForSystem = GetDpiForSystem();
            v84 = *(unsigned __int16 *)(*((_QWORD *)v110 + 5) + 60LL);
            v85 = EngMulDiv(*(p_bottom - 1) - *(p_bottom - 3), v84, DpiForSystem);
            v86 = *p_bottom - *(p_bottom - 2);
            *(p_bottom - 1) = v85;
            v87 = EngMulDiv(v86, v84, DpiForSystem);
            p_ptPixelLocation += 18;
            *(_QWORD *)(p_bottom - 3) = 0LL;
            *p_bottom = v87;
            p_bottom += 36;
            --v79;
          }
          while ( v79 );
          v64 = v114.m128i_i64[0];
          v67 = v105;
          v33 = v113;
          LODWORD(v72) = v111;
        }
        v113 = *(_OWORD *)(*(_QWORD *)(v33 + 480) + 160LL);
        if ( (_DWORD)v72 )
        {
          v88 = DWORD1(v113);
          p_y = &a2->pointerInfo.ptPixelLocation.y;
          v90 = v113;
          v91 = (unsigned int)v72;
          do
          {
            *(p_y - 1) -= v90;
            *p_y -= v88;
            p_y += 36;
            --v91;
          }
          while ( v91 );
        }
        *(_DWORD *)(v64 + 44) = v67;
        if ( v107 )
        {
          if ( v109 && !dwTime )
          {
            v4 = 1;
          }
          *(_DWORD *)(v64 + 48) = v4;
          *(_DWORD *)(v64 + 40) = dwTime;
        }
        else
        {
          if ( v112 && !v108 )
          {
            v4 = 1;
          }
          *(_DWORD *)(v64 + 72) = v4;
          *(_QWORD *)(v64 + 64) = v108;
        }
        xxxSendToTouchStack((struct DEVICEINFO *)v33, v72, a2, v67);
        return 1LL;
      }
      UserSetLastError(21);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v22 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v22 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
      v96 = 44;
    }
    else
    {
      v70 = 10000 * (v108 - *(_QWORD *)(v64 + 56)) / gliQpcFreq;
      v69 = *(_QWORD *)(v33 + 480);
      v67 = v70;
      v105 = v70;
      if ( !*(_DWORD *)(v69 + 1024) )
      {
        *(_QWORD *)(v64 + 56) = v108;
        goto LABEL_262;
      }
      if ( (_DWORD)v70 != *(_DWORD *)(v64 + 44) )
      {
        goto LABEL_264;
      }
      UserSetLastError(21);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v22 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v22 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v27 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 70528);
      v96 = 45;
    }
LABEL_291:
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v22,
      v26,
      v27,
      2u,
      0x14u,
      v96,
      (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v10 = 0;
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v12 = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(v12 + 70528),
      2u,
      0x14u,
      0x13u,
      (GUID *)&WPP_55ba7c72b52f3516807b7b0ca8c19821_Traceguids,
      v9);
  }
  if ( (unsigned int)(v9 - 4) > 1 )
  {
    RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
    return 0LL;
  }
  return 1LL;
}
