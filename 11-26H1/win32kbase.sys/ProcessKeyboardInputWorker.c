/*
 * XREFs of ProcessKeyboardInputWorker
 * Callers:
 *     ?MapFlexibleKeys@@YAHPEAUtagKE@@EPEAUDEVICEINFO@@@Z
 *     ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     ?AccessTimeOut@@YAXXZ
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?GetIOWinsta@tagWINDOWSTATION@@SAPEAU1@XZ
 *     ?MapScancode@@YAHPEAUtagKE@@PEAEPEAUDEVICEINFO@@@Z
 *     ?RemoteSyncToggleKeys@@YAXK@Z
 *     __security_check_cookie
 *     ApiSetEditionRawInputRequestedForKeyboard
 *     ApiSetEditionUserBeep
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline
 *     GetActiveHKL
 *     InternalMapVirtualKeyEx
 *     isChildPartition
 *     IsRemoteConnection
 *     PtiKbdFromQ
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     VKFromVSC
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxProcessKeyEvent
 */

void __fastcall ProcessKeyboardInputWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  char v5; // bl
  char v7; // si
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int16 v15; // ax
  unsigned __int8 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned __int8 v28; // r15
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int16 v31; // bx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int16 ActiveHKL; // ax
  __int16 v42; // ax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rbx
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // r14
  __int64 v56; // rdx
  __int64 v57; // r8
  struct tagWINDOWSTATION *IOWinsta; // rax
  char v59; // di
  void *v60; // r9
  char v61; // di
  void *v62; // r9
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r8
  __int64 v67; // r8
  __int16 v68; // cx
  unsigned __int8 v69[4]; // [rsp+50h] [rbp-19h] BYREF
  int v70; // [rsp+54h] [rbp-15h]
  int v71; // [rsp+58h] [rbp-11h]
  _DWORD v72[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v73; // [rsp+68h] [rbp-1h]
  __int128 v74; // [rsp+70h] [rbp+7h]

  v4 = *(unsigned __int16 *)(a1 + 4);
  v72[0] = 0;
  v5 = a3;
  v71 = 0;
  v7 = 1;
  v74 = 0LL;
  if ( (v4 & 0x10) != 0 || a2 && (*(_DWORD *)(a2 + 168) & 0x2000) != 0 || *(_WORD *)a1 == 0xFFFE )
  {
    v71 = 1;
  }
  if ( a2 )
  {
    v73 = *(_QWORD *)a2;
  }
  else
  {
    v73 = 0LL;
  }
  v8 = *(_DWORD *)(a1 + 8);
  *(_QWORD *)&v74 = *(_QWORD *)a1;
  DWORD2(v74) = v8;
  v72[1] = 0;
  if ( (v4 & 0x28) == 0 )
  {
    if ( (*(_DWORD *)(W32GetUserSessionState(v4, a2) + 13932) & 0x8000) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v10, v9);
      RemoteSyncToggleKeys(*(unsigned int *)(UserSessionState + 13932), v13, v14);
    }
    v15 = *(_WORD *)(a1 + 4);
    if ( (v15 & 2) != 0 )
    {
      v16 = -32;
    }
    else
    {
      v16 = (v15 & 4) != 0 ? 0xE1 : 0;
    }
    v69[0] = v16;
    if ( *(_WORD *)(a1 + 2) == 255 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
      ApiSetEditionUserBeep(v17);
      v20 = (_QWORD *)W32GetUserSessionState(v19, v18);
      v21 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              v20,
              1,
              0,
              (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v20[2] = v21;
      if ( v21 )
      {
        if ( UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v21) )
        {
          DestroySharedUserCritDeferredUnlockList((__int64)(v20 + 2607), v22, v23);
          DestroyDeferredUnlockObjectAssignmentList(v20 + 2614);
          DestroyDeferredUnlockObjectAssignmentList(v20 + 2612);
        }
      }
      v24 = 6;
      goto LABEL_20;
    }
    if ( isChildPartition(v10, v9, v11) && (*(_BYTE *)(a1 + 4) & 0x40) != 0 )
    {
      HIWORD(v72[0]) = *(_WORD *)(a1 + 2);
      v28 = BYTE2(v72[0]);
    }
    else
    {
      LOBYTE(v72[0]) = *(_BYTE *)(a1 + 2) & 0x7F;
      if ( v5
        && (*(_QWORD *)(W32GetUserSessionState(v26, v25) + 13904)
         || *(_QWORD *)(W32GetUserSessionState(v30, v29) + 13912)) )
      {
        HIWORD(v72[0]) = 0;
        if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
        {
          HIWORD(v72[0]) = 0x8000;
        }
        if ( !(unsigned int)MapScancode((struct tagKE *)v72, v69, (struct DEVICEINFO *)a2) )
        {
          v24 = 7;
          goto LABEL_20;
        }
        v16 = v69[0];
      }
      LOBYTE(v25) = v16;
      v28 = VKFromVSC((unsigned __int8 *)v72, v25, v27);
    }
    v31 = 0;
    *(_BYTE *)(W32GetUserSessionState(v26, v25) + 15000) = v28;
    if ( v28 )
    {
      v70 = 0;
      if ( (unsigned __int8)(v28 - 91) <= 1u && (*(_BYTE *)(a1 + 4) & 1) == 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v33, v32) + 20072)
          && (v44 = *(_QWORD *)(W32GetUserSessionState(v44, v43) + 20072), *(_QWORD *)(v44 + 472)) )
        {
          v46 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v44, v43) + 20072) + 472LL) + 48LL);
          v47 = *(_QWORD *)(v46 + 32);
        }
        else
        {
          v47 = *(_QWORD *)(W32GetUserSessionState(v44, v43) + 15072);
        }
        v48 = W32GetUserSessionState(v46, v45);
        v37 = 0LL;
        if ( *(_WORD *)(v48 + 13928) )
        {
          goto LABEL_46;
        }
        v31 = InternalMapVirtualKeyEx(0x4Cu, 0, v47);
        goto LABEL_45;
      }
LABEL_39:
      if ( !*(_WORD *)(W32GetUserSessionState(v33, v32) + 13928) )
      {
        goto LABEL_46;
      }
      v40 = *(unsigned __int16 *)(W32GetUserSessionState(v37, v36) + 13928);
      if ( *(_WORD *)(a1 + 2) == (_WORD)v40 )
      {
        v28 = 76;
        *(_BYTE *)(W32GetUserSessionState(v40, v39) + 15000) = 76;
        HIWORD(v72[0]) = 76;
        v31 = 0;
      }
      v37 = *(unsigned int *)(W32GetUserSessionState(v40, v39) + 15020);
      if ( (v37 & 8) != 0 )
      {
        if ( (*(_BYTE *)(a1 + 4) & 1) == 0 )
        {
          goto LABEL_64;
        }
        if ( (unsigned __int8)(v28 - 91) > 1u )
        {
LABEL_46:
          if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
          {
            ActiveHKL = GetActiveHKL(v37, v36, v38);
            LOBYTE(v37) = LOBYTE(v72[0]) + 15;
            if ( (unsigned __int8)(LOBYTE(v72[0]) + 15) > 1u )
            {
              goto LABEL_63;
            }
            v37 = 1023LL;
            v42 = ActiveHKL & 0x3FF;
            if ( v42 != 18 && v42 != 17 )
            {
              goto LABEL_63;
            }
            if ( ((v28 - 22) & 0xFB) != 0 )
            {
              if ( v16 == 0xE1 )
              {
                return;
              }
              goto LABEL_63;
            }
            if ( v16 == 0xE1 )
            {
LABEL_63:
              HIWORD(v72[0]) |= 0x8000u;
            }
          }
LABEL_64:
          if ( (unsigned int)IsRemoteConnection(v37)
            && (unsigned __int8)(BYTE2(v72[0]) - 91) <= 1u
            && !*(_DWORD *)(W32GetUserSessionState(v50, v49) + 15044) )
          {
            v24 = 9;
            goto LABEL_20;
          }
          v51 = W32GetUserSessionState(v50, v49);
          v55 = W32GetUserSessionState(v53, v52);
          v56 = (unsigned int)v28 - 91;
          if ( v28 == 91 )
          {
            LOBYTE(v56) = 64;
            *(_BYTE *)(v51 + 23014) = 64;
          }
          else
          {
            v56 = (unsigned int)v28 - 92;
            if ( v28 == 92 )
            {
              *(_BYTE *)(v51 + 23014) = 0x80;
              LODWORD(v56) = 128;
            }
            else
            {
              if ( v28 != 160 && v28 != 161 && v28 != 162 && v28 != 163 )
              {
                v56 = (unsigned int)v28 - 164;
                if ( (unsigned int)v56 >= 2 )
                {
                  *(_BYTE *)(v51 + 23014) = 0;
                  goto LABEL_105;
                }
              }
              v56 = 1LL;
              LOBYTE(v54) = v28 & 0xF;
              LOBYTE(v56) = 1 << (v28 & 0xF);
              *(_BYTE *)(v51 + 23014) = v56;
              if ( !(_BYTE)v56 )
              {
LABEL_105:
                if ( v28 == 13 && (*(_BYTE *)(a1 + 4) & 1) == 0 )
                {
                  PoLatencySensitivityHint(1LL);
                }
                if ( (*(_DWORD *)(W32GetUserSessionState(v54, v56) + 68144) & 0x100) != 0 )
                {
                  AccessTimeOut(v64, v63, v65);
                  if ( (unsigned int)AccessProceduresStream((struct tagKE *)v72, *(_DWORD *)(a1 + 8), 0) )
                  {
                    LOBYTE(v66) = (*(_BYTE *)(a1 + 4) & 0x10) != 0;
                    xxxProcessKeyEvent(
                      (unsigned __int8 *)v72,
                      (struct _CLIPOBJ *)*(unsigned int *)(a1 + 8),
                      v66,
                      v70,
                      a2,
                      0LL,
                      -1LL);
                  }
                }
                else
                {
                  LOBYTE(v65) = v71;
                  xxxProcessKeyEvent(
                    (unsigned __int8 *)v72,
                    (struct _CLIPOBJ *)*(unsigned int *)(a1 + 8),
                    v65,
                    v70 != 0,
                    a2,
                    0LL,
                    -1LL);
                }
                return;
              }
            }
          }
          if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
          {
            LOBYTE(v56) = ~(_BYTE)v56;
            *(_BYTE *)(v55 + 23013) &= v56;
            goto LABEL_105;
          }
          if ( (unsigned int)Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline() )
          {
            IOWinsta = tagWINDOWSTATION::GetIOWinsta(v54, v56, v57);
            if ( IOWinsta )
            {
              LOBYTE(v56) = *(_BYTE *)(v51 + 23014);
              v54 = (__int64)IOWinsta + 226;
              if ( (v56 & 0xC0) != 0 && (*(_BYTE *)v54 & 2) != 0 )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                  || WPP_GLOBAL_Control->Level < 3u )
                {
                  v7 = 0;
                }
                v59 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v60 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v56) + 70512);
                  WPP_RECORDER_AND_TRACE_SF_D(
                    WPP_GLOBAL_Control->Logger,
                    v7,
                    v59,
                    v60,
                    3u,
                    7u,
                    0xAu,
                    &WPP_ec3f6082e52532b0416758875fc3a8b5_Traceguids,
                    v28);
                }
LABEL_102:
                InputTraceLogging::Keyboard::DropInput(15);
                *(_BYTE *)(v51 + 23014) = 0;
                return;
              }
              if ( (v56 & 3) != 0 && (*(_BYTE *)v54 & 4) != 0 )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                  || WPP_GLOBAL_Control->Level < 3u )
                {
                  v7 = 0;
                }
                v61 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v62 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v56) + 70512);
                  WPP_RECORDER_AND_TRACE_SF_D(
                    WPP_GLOBAL_Control->Logger,
                    v7,
                    v61,
                    v62,
                    3u,
                    7u,
                    0xBu,
                    &WPP_ec3f6082e52532b0416758875fc3a8b5_Traceguids,
                    v28);
                }
                goto LABEL_102;
              }
            }
          }
          LOBYTE(v56) = *(_BYTE *)(v51 + 23014);
          LOBYTE(v54) = *(_BYTE *)(v55 + 23013);
          if ( ((unsigned __int8)v54 & (unsigned __int8)v56) != (_BYTE)v56 )
          {
            LOBYTE(v54) = v56 | v54;
            *(_BYTE *)(v55 + 23013) = v54;
          }
          goto LABEL_105;
        }
      }
LABEL_45:
      *(_WORD *)(W32GetUserSessionState(v37, v36) + 13928) = v31;
      goto LABEL_46;
    }
    v34 = *(_QWORD *)(W32GetUserSessionState(v33, v32) + 20056);
    if ( v34 )
    {
      v35 = PtiKbdFromQ(v34);
    }
    else
    {
      v35 = 0LL;
    }
    if ( (unsigned int)ApiSetEditionRawInputRequestedForKeyboard(v35) )
    {
      v70 = 1;
      goto LABEL_39;
    }
    v24 = 8;
LABEL_20:
    InputTraceLogging::Keyboard::DropInput(v24);
    return;
  }
  if ( (v4 & 8) != 0 )
  {
    if ( (v4 & 0x10) != 0 )
    {
      *(_DWORD *)(a1 + 8) |= 0x4000u;
    }
    RemoteSyncToggleKeys(*(unsigned int *)(a1 + 8), a2, a3);
  }
  v67 = *(unsigned __int16 *)(a1 + 4);
  if ( (v67 & 0x20) != 0 )
  {
    v68 = (_WORD)v67 << 15;
    LOBYTE(v67) = (v67 & 0x10) != 0;
    LOWORD(v72[0]) = *(_WORD *)(a1 + 2);
    HIWORD(v72[0]) = v68 | 0x10E7;
    xxxProcessKeyEvent((unsigned __int8 *)v72, 0LL, v67, 0, a2, 0LL, -1LL);
  }
}
