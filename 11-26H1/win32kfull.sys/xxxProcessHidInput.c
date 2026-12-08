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

__int64 __fastcall xxxProcessHidInput(struct DEVICEINFO *a1, void *a2, unsigned int a3)
{
  char v3; // si
  __int64 v4; // r14
  int v5; // r12d
  char v9; // di
  char v10; // bl
  __int64 UserSessionState; // rax
  __int64 result; // rax
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  __int64 v14; // rdx
  char v15; // di
  int v16; // ebx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v20; // si
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  char v22; // di
  char v23; // bl
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  struct tagPROCESS_HID_REQUEST *v27; // rbx
  __int64 v28; // rax
  struct tagWND *v29; // rbx
  __int64 v30; // rdi
  __int64 v31; // rcx
  char v32; // r15
  char v33; // r14
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  struct tagPROCESS_HID_TABLE *v38; // r15
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  struct tagPROCESS_HID_REQUEST *v44; // rax
  struct tagWND *v45; // rdi
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  bool v50; // zf
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 *v54; // rcx
  int v55; // ebx
  __int64 v56; // rdx
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rbx
  __int64 v61; // rcx
  __int64 v62; // rsi
  __int64 v63; // rcx
  char v64; // al
  char v65; // r14
  __int64 v66; // rbx
  __int64 v67; // rax
  __int64 v68; // rax
  unsigned __int64 v69; // [rsp+20h] [rbp-A8h]
  __int64 v70; // [rsp+28h] [rbp-A0h]
  __int64 v71; // [rsp+40h] [rbp-88h]
  int v72; // [rsp+60h] [rbp-68h]
  __int64 v73; // [rsp+68h] [rbp-60h]
  __int64 v74; // [rsp+70h] [rbp-58h]
  __int64 v75; // [rsp+80h] [rbp-48h] BYREF
  int v76; // [rsp+88h] [rbp-40h]
  char v78; // [rsp+E8h] [rbp+20h] BYREF

  v3 = 0;
  v72 = 1;
  v4 = 0LL;
  v73 = 0LL;
  v5 = 0;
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
    UserSessionState = W32GetUserSessionState(a1, a2);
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
  result = IsDeviceInputAllowed((__int64)a1, (__int64)a2);
  if ( (_DWORD)result )
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v78);
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v3 = 1;
    }
    v14 = 0LL;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v15 = 0;
    }
    if ( v3 || v15 )
    {
      v16 = *(unsigned __int16 *)(*((_QWORD *)a1 + 58) + 44LL);
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      LODWORD(v71) = v16;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v3,
        v15,
        *(void **)(v17 + 70528),
        5u,
        0x14u,
        0x10u,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
        v71,
        a3);
    }
    v20 = 0;
    if ( *(_QWORD *)(W32GetUserSessionState(v13, v14) + 20056) )
    {
      v25 = W32GetUserSessionState(v19, v18);
      v4 = *(_QWORD *)(PtiKbdFromQ(*(_QWORD *)(v25 + 20056)) + 456);
      v73 = v4;
      v27 = HidIsRequestedByThisProcess(a1, *(struct tagPROCESS_HID_TABLE **)(v4 + 824));
      if ( v27 )
      {
        v28 = W32GetUserSessionState(v26, v18);
        v29 = (struct tagWND *)*((_QWORD *)v27 + 4);
        v30 = *(_QWORD *)(v28 + 20056);
        if ( !v29 || (v30 = *(_QWORD *)(*((_QWORD *)v29 + 2) + 464LL), *(char *)(*((_QWORD *)v29 + 5) + 20LL) >= 0) )
        {
          if ( (*((_DWORD *)a1 + 42) & 0x20) == 0
            || (*(_DWORD *)(*((_QWORD *)a1 + 60) + 368LL) & 0x10) != 0
            || (!(unsigned __int8)IsInputThread()
              ? (v31 = *((_QWORD *)PtiCurrent() + 57) + 304LL)
              : (v31 = *((_QWORD *)a1 + 60) + 960LL),
                (unsigned __int8)UIPrivilegeIsolation::CheckAccess(v31, v30, 0LL)) )
          {
            if ( (unsigned int)PostHidInput(a1, a2, a3, v29, 0LL) )
            {
              v5 = 1;
              v72 = 0;
            }
          }
        }
      }
      else
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v32 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v33 = 0;
        }
        if ( v32 || v33 )
        {
          v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
          PtiKbdFromQ(*(_QWORD *)(v34 + 20056));
          v37 = W32GetUserSessionState(v36, v35);
          WPP_RECORDER_AND_TRACE_SF_DDq(
            WPP_GLOBAL_Control->Logger,
            v32,
            v33,
            *(void **)(v37 + 70528),
            v69,
            0x14u,
            0x12u,
            &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
          v20 = 0;
        }
        v4 = v73;
      }
    }
    else
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v22 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v23 = 0;
      }
      if ( v22 || v23 )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 70528),
          5u,
          0x14u,
          0x11u,
          &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
      }
    }
    v38 = *(struct tagPROCESS_HID_TABLE **)(W32GetUserSessionState(v21, v18) + 216);
    v41 = W32GetUserSessionState(v40, v39);
    while ( 1 )
    {
      result = v41 + 216;
      if ( v38 == (struct tagPROCESS_HID_TABLE *)result )
      {
LABEL_102:
        if ( v5 )
        {
          result = *((unsigned int *)a1 + 46);
          if ( (result & 0x40) == 0 )
          {
            v68 = W32GetUserSessionState(v43, v42);
            LODWORD(v70) = 0;
            LODWORD(v69) = 0;
            result = CInputGlobals::UpdateInputGlobals(
                       *(_QWORD *)(v68 + 3048),
                       (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
                       4LL,
                       0LL,
                       v69,
                       v70);
          }
        }
        if ( !v78 )
        {
          return UserSessionSwitchLeaveCritWithNonPaged();
        }
        return result;
      }
      if ( *((int *)v38 + 20) > 0 )
      {
        v44 = HidIsRequestedByThisProcess(a1, v38);
        if ( v44 )
        {
          v43 = *((unsigned int *)v44 + 5);
          if ( (v43 & 1) != 0 && ((v43 & 2) == 0 || v72) )
          {
            v42 = *((_QWORD *)v44 + 5);
            if ( v42 )
            {
              (*((void (__fastcall **)(struct DEVICEINFO *))v44 + 5))(a1);
              goto LABEL_100;
            }
            v45 = (struct tagWND *)*((_QWORD *)v44 + 4);
            if ( *(_QWORD *)(*((_QWORD *)v45 + 2) + 456LL) != v4 )
            {
              v43 = *(_QWORD *)(W32GetUserSessionState(v43, 0LL) + 20312);
              if ( *((_QWORD *)v45 + 3) == v43 )
              {
                v46 = *((_QWORD *)v45 + 5);
                if ( *(char *)(v46 + 20) >= 0 && *(char *)(v46 + 19) >= 0 )
                {
                  break;
                }
              }
            }
          }
        }
      }
LABEL_100:
      v38 = *(struct tagPROCESS_HID_TABLE **)v38;
      v41 = W32GetUserSessionState(v43, v42);
      v4 = v73;
    }
    v47 = *((_QWORD *)a1 + 59);
    v48 = *(unsigned __int16 *)(v47 + 16);
    v49 = *(unsigned __int16 *)(v47 + 18);
    if ( (_WORD)v48 == 12 )
    {
      v50 = (_WORD)v49 == 1;
    }
    else
    {
      if ( (_WORD)v48 != 1 )
      {
        if ( (unsigned __int16)v48 >= 0xFF00u )
        {
          goto LABEL_88;
        }
        goto LABEL_74;
      }
      v50 = (_WORD)v49 == 9;
    }
    if ( v50 )
    {
LABEL_88:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v65 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v65 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 1;
      }
      if ( v65 || v20 )
      {
        v66 = *(_QWORD *)(*((_QWORD *)v45 + 2) + 464LL);
        v67 = W32GetUserSessionState(WPP_GLOBAL_Control, v49);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v65,
          v20,
          *(void **)(v67 + 70528),
          5u,
          0x14u,
          0x13u,
          &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
          v45,
          v66);
      }
      result = PostHidInput(a1, a2, a3, v45, 1uLL);
      v20 = 0;
      if ( !(_DWORD)result )
      {
        goto LABEL_102;
      }
      v5 = 1;
      goto LABEL_100;
    }
LABEL_74:
    if ( *(_QWORD *)(W32GetUserSessionState(v48, v49) + 20056) )
    {
      v53 = W32GetUserSessionState(v52, v51);
      if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                               *(_QWORD *)(*((_QWORD *)v45 + 2) + 464LL),
                               *(_QWORD *)(v53 + 20056),
                               0LL) )
      {
        v52 = *(_QWORD *)(*((_QWORD *)v45 + 2) + 456LL);
        if ( *(int *)(v52 + 12) >= 0 )
        {
          v54 = *(__int64 **)(W32GetUserSessionState(v52, v51) + 20056);
          v55 = *((_DWORD *)v54 + 2);
          v74 = *v54;
          v57 = W32GetUserSessionState(v54, v56);
          v58 = *((_QWORD *)v45 + 2);
          v75 = v74;
          v59 = *(_QWORD *)(v57 + 20056);
          v76 = v55;
          LODWORD(v69) = 5;
          EtwTraceUIPIInputError(v58, 0LL, v59, (__int64)&v75, v69);
          goto LABEL_100;
        }
      }
    }
    v60 = W32GetUserSessionState(v52, v51) + 48;
    RIMLockShared(v60);
    if ( (*((_DWORD *)a1 + 42) & 0x2000) != 0 )
    {
      v61 = *(_QWORD *)(*((_QWORD *)a1 + 46) + 88LL);
      if ( !v61
        || *(int *)(v61 + 12) >= 0
        && ((v62 = *(_QWORD *)(*((_QWORD *)v45 + 2) + 464LL), !(unsigned __int8)IsInputThread())
         || (*((_DWORD *)a1 + 46) & 0x80u) == 0
          ? (v63 = *((_QWORD *)PtiCurrent() + 57) + 304LL)
          : (v63 = *((_QWORD *)a1 + 60) + 960LL),
            v64 = UIPrivilegeIsolation::CheckAccess(v63, v62, 0LL),
            v20 = 0,
            !v64) )
      {
        RIMUnlockShared(v60);
        goto LABEL_100;
      }
    }
    RIMUnlockShared(v60);
    goto LABEL_88;
  }
  return result;
}
