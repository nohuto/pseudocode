/*
 * XREFs of xxxProcessHidInput
 * Callers:
 *     ProcessHidRawInput
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?HidIsRequestedByThisProcess@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUDEVICEINFO@@PEAUtagPROCESS_HID_TABLE@@@Z
 *     ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagWND@@_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     IsDeviceInputAllowed
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_DDq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall xxxProcessHidInput(struct DEVICEINFO *a1, void *a2, __int64 a3)
{
  char v3; // si
  __int64 v4; // r14
  int v5; // r12d
  unsigned int v6; // r13d
  char v9; // di
  char v10; // bl
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // ecx
  int v16; // edx
  char v17; // di
  int v18; // ebx
  __int64 v19; // rax
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  char v23; // si
  int v24; // ecx
  char v25; // di
  char v26; // bl
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // ecx
  struct tagPROCESS_HID_REQUEST *v30; // rbx
  __int64 v31; // rax
  struct tagWND *v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // rcx
  char v35; // r15
  char v36; // r14
  __int64 v37; // rax
  int v38; // edx
  int v39; // ecx
  __int64 v40; // r8
  __int64 v41; // rax
  struct tagPROCESS_HID_TABLE *v42; // r15
  int v43; // edx
  int v44; // ecx
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  struct tagPROCESS_HID_REQUEST *v50; // rax
  struct tagWND *v51; // rdi
  __int64 v52; // rax
  __int64 v53; // rax
  int v54; // ecx
  int v55; // edx
  bool v56; // zf
  int v57; // edx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rax
  __int64 *v61; // rcx
  int v62; // ebx
  int v63; // edx
  __int64 v64; // r8
  __int64 v65; // rax
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rbx
  __int64 v69; // rcx
  __int64 v70; // rsi
  __int64 v71; // rcx
  char v72; // al
  char v73; // r14
  __int64 v74; // rbx
  __int64 v75; // rax
  __int64 v76; // rax
  unsigned __int64 v77; // [rsp+20h] [rbp-A8h]
  __int64 v78; // [rsp+28h] [rbp-A0h]
  __int64 v79; // [rsp+40h] [rbp-88h]
  int v80; // [rsp+60h] [rbp-68h]
  __int64 v81; // [rsp+68h] [rbp-60h]
  __int64 v82; // [rsp+70h] [rbp-58h]
  __int64 v83; // [rsp+80h] [rbp-48h] BYREF
  int v84; // [rsp+88h] [rbp-40h]
  char v86; // [rsp+E8h] [rbp+20h] BYREF

  v3 = 0;
  v80 = 1;
  v4 = 0LL;
  v81 = 0LL;
  v5 = 0;
  v6 = a3;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      5u,
      0x14u,
      0xFu,
      &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
      a1);
  }
  result = IsDeviceInputAllowed((__int64)a1, (int)a2, a3);
  if ( (_DWORD)result )
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v86, v13);
    v15 = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v3 = 1;
    }
    v16 = 0;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v17 = 0;
    }
    if ( v3 || v17 )
    {
      v18 = *(unsigned __int16 *)(*((_QWORD *)a1 + 58) + 44LL);
      v19 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, v14);
      LODWORD(v79) = v18;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v3,
        v17,
        *(void **)(v19 + 70528),
        5u,
        0x14u,
        0x10u,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
        v79,
        v6);
    }
    v23 = 0;
    if ( *(_QWORD *)(W32GetUserSessionState(v15, v16, v14) + 20056) )
    {
      v28 = W32GetUserSessionState(v21, v20, v22);
      v4 = *(_QWORD *)(PtiKbdFromQ(*(_QWORD *)(v28 + 20056)) + 456);
      v81 = v4;
      v30 = HidIsRequestedByThisProcess(a1, *(struct tagPROCESS_HID_TABLE **)(v4 + 824));
      if ( v30 )
      {
        v31 = W32GetUserSessionState(v29, v20, v22);
        v32 = (struct tagWND *)*((_QWORD *)v30 + 4);
        v33 = *(_QWORD *)(v31 + 20056);
        if ( !v32 || (v33 = *(_QWORD *)(*((_QWORD *)v32 + 2) + 464LL), *(char *)(*((_QWORD *)v32 + 5) + 20LL) >= 0) )
        {
          if ( (*((_DWORD *)a1 + 42) & 0x20) == 0
            || (*(_DWORD *)(*((_QWORD *)a1 + 60) + 368LL) & 0x10) != 0
            || (!(unsigned __int8)IsInputThread()
              ? (v34 = *((_QWORD *)PtiCurrent() + 57) + 304LL)
              : (v34 = *((_QWORD *)a1 + 60) + 960LL),
                (unsigned __int8)UIPrivilegeIsolation::CheckAccess(v34, v33, 0LL)) )
          {
            if ( (unsigned int)PostHidInput(a1, a2, v6, v32, 0LL) )
            {
              v5 = 1;
              v80 = 0;
            }
          }
        }
      }
      else
      {
        v24 = (int)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v35 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v36 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v36 = 0;
        }
        if ( v35 || v36 )
        {
          v37 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v20, v22);
          PtiKbdFromQ(*(_QWORD *)(v37 + 20056));
          v41 = W32GetUserSessionState(v39, v38, v40);
          WPP_RECORDER_AND_TRACE_SF_DDq(
            WPP_GLOBAL_Control->Logger,
            v35,
            v36,
            *(void **)(v41 + 70528),
            v77,
            0x14u,
            0x12u,
            &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
          v23 = 0;
        }
        v4 = v81;
      }
    }
    else
    {
      v24 = (int)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v25 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v26 = 0;
      }
      if ( v25 || v26 )
      {
        v27 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v20, v22);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          *(void **)(v27 + 70528),
          5u,
          0x14u,
          0x11u,
          &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
      }
    }
    v42 = *(struct tagPROCESS_HID_TABLE **)(W32GetUserSessionState(v24, v20, v22) + 216);
    v46 = W32GetUserSessionState(v44, v43, v45);
    while ( 1 )
    {
      result = v46 + 216;
      if ( v42 == (struct tagPROCESS_HID_TABLE *)result )
      {
LABEL_102:
        if ( v5 )
        {
          result = *((unsigned int *)a1 + 46);
          if ( (result & 0x40) == 0 )
          {
            v76 = W32GetUserSessionState(v48, v47, v49);
            LODWORD(v78) = 0;
            LODWORD(v77) = 0;
            result = CInputGlobals::UpdateInputGlobals(
                       *(_QWORD *)(v76 + 3048),
                       (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
                       4LL,
                       0LL,
                       v77,
                       v78);
          }
        }
        if ( !v86 )
        {
          return UserSessionSwitchLeaveCritWithNonPaged();
        }
        return result;
      }
      if ( *((int *)v42 + 20) > 0 )
      {
        v50 = HidIsRequestedByThisProcess(a1, v42);
        if ( v50 )
        {
          LODWORD(v48) = *((_DWORD *)v50 + 5);
          if ( (v48 & 1) != 0 && ((v48 & 2) == 0 || v80) )
          {
            v47 = *((_QWORD *)v50 + 5);
            if ( v47 )
            {
              (*((void (__fastcall **)(struct DEVICEINFO *))v50 + 5))(a1);
              goto LABEL_100;
            }
            v51 = (struct tagWND *)*((_QWORD *)v50 + 4);
            if ( *(_QWORD *)(*((_QWORD *)v51 + 2) + 456LL) != v4 )
            {
              v48 = *(_QWORD *)(W32GetUserSessionState(v48, 0, v49) + 20312);
              if ( *((_QWORD *)v51 + 3) == v48 )
              {
                v52 = *((_QWORD *)v51 + 5);
                if ( *(char *)(v52 + 20) >= 0 && *(char *)(v52 + 19) >= 0 )
                {
                  break;
                }
              }
            }
          }
        }
      }
LABEL_100:
      v42 = *(struct tagPROCESS_HID_TABLE **)v42;
      v46 = W32GetUserSessionState(v48, v47, v49);
      v4 = v81;
    }
    v53 = *((_QWORD *)a1 + 59);
    v54 = *(unsigned __int16 *)(v53 + 16);
    v55 = *(unsigned __int16 *)(v53 + 18);
    if ( (_WORD)v54 == 12 )
    {
      v56 = (_WORD)v55 == 1;
    }
    else
    {
      if ( (_WORD)v54 != 1 )
      {
        if ( (unsigned __int16)v54 >= 0xFF00u )
        {
          goto LABEL_88;
        }
        goto LABEL_74;
      }
      v56 = (_WORD)v55 == 9;
    }
    if ( v56 )
    {
LABEL_88:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v73 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v73 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v23 = 1;
      }
      if ( v73 || v23 )
      {
        v74 = *(_QWORD *)(*((_QWORD *)v51 + 2) + 464LL);
        v75 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v55, v49);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v73,
          v23,
          *(void **)(v75 + 70528),
          5u,
          0x14u,
          0x13u,
          &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
          v51,
          v74);
      }
      result = PostHidInput(a1, a2, v6, v51, 1uLL);
      v23 = 0;
      if ( !(_DWORD)result )
      {
        goto LABEL_102;
      }
      v5 = 1;
      goto LABEL_100;
    }
LABEL_74:
    if ( *(_QWORD *)(W32GetUserSessionState(v54, v55, v49) + 20056) )
    {
      v60 = W32GetUserSessionState(v58, v57, v59);
      if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                               *(_QWORD *)(*((_QWORD *)v51 + 2) + 464LL),
                               *(_QWORD *)(v60 + 20056),
                               0LL) )
      {
        v58 = *(_QWORD *)(*((_QWORD *)v51 + 2) + 456LL);
        if ( *(int *)(v58 + 12) >= 0 )
        {
          v61 = *(__int64 **)(W32GetUserSessionState(v58, v57, v59) + 20056);
          v62 = *((_DWORD *)v61 + 2);
          v82 = *v61;
          v65 = W32GetUserSessionState((_DWORD)v61, v63, v64);
          v66 = *((_QWORD *)v51 + 2);
          v83 = v82;
          v67 = *(_QWORD *)(v65 + 20056);
          v84 = v62;
          LODWORD(v77) = 5;
          EtwTraceUIPIInputError(v66, 0LL, v67, (__int64)&v83, v77);
          goto LABEL_100;
        }
      }
    }
    v68 = W32GetUserSessionState(v58, v57, v59) + 48;
    RIMLockShared(v68);
    if ( (*((_DWORD *)a1 + 42) & 0x2000) != 0 )
    {
      v69 = *(_QWORD *)(*((_QWORD *)a1 + 46) + 88LL);
      if ( !v69
        || *(int *)(v69 + 12) >= 0
        && ((v70 = *(_QWORD *)(*((_QWORD *)v51 + 2) + 464LL), !(unsigned __int8)IsInputThread())
         || (*((_DWORD *)a1 + 46) & 0x80u) == 0
          ? (v71 = *((_QWORD *)PtiCurrent() + 57) + 304LL)
          : (v71 = *((_QWORD *)a1 + 60) + 960LL),
            v72 = UIPrivilegeIsolation::CheckAccess(v71, v70, 0LL),
            v23 = 0,
            !v72) )
      {
        RIMUnlockShared(v68);
        goto LABEL_100;
      }
    }
    RIMUnlockShared(v68);
    goto LABEL_88;
  }
  return result;
}
