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
  __int64 v20; // r8
  _QWORD *v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned __int8 v29; // r15
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int16 v33; // bx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int16 ActiveHKL; // ax
  __int16 v46; // ax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r14
  __int64 v65; // rdx
  struct tagWINDOWSTATION *IOWinsta; // rax
  char v67; // di
  void *v68; // r9
  char v69; // di
  void *v70; // r9
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r8
  __int64 v75; // r8
  __int16 v76; // cx
  unsigned __int8 v77[4]; // [rsp+50h] [rbp-19h] BYREF
  int v78; // [rsp+54h] [rbp-15h]
  int v79; // [rsp+58h] [rbp-11h]
  _DWORD v80[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v81; // [rsp+68h] [rbp-1h]
  __int128 v82; // [rsp+70h] [rbp+7h]

  v4 = *(unsigned __int16 *)(a1 + 4);
  v80[0] = 0;
  v5 = a3;
  v79 = 0;
  v7 = 1;
  v82 = 0LL;
  if ( (v4 & 0x10) != 0 || a2 && (*(_DWORD *)(a2 + 168) & 0x2000) != 0 || *(_WORD *)a1 == 0xFFFE )
  {
    v79 = 1;
  }
  if ( a2 )
  {
    v81 = *(_QWORD *)a2;
  }
  else
  {
    v81 = 0LL;
  }
  v8 = *(_DWORD *)(a1 + 8);
  *(_QWORD *)&v82 = *(_QWORD *)a1;
  DWORD2(v82) = v8;
  v80[1] = 0;
  if ( (v4 & 0x28) == 0 )
  {
    if ( (*(_DWORD *)(W32GetUserSessionState(v4, a2, a3) + 13932) & 0x8000) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v10, v9, v11);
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
    v77[0] = v16;
    if ( *(_WORD *)(a1 + 2) == 255 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
      ApiSetEditionUserBeep(v17);
      v21 = (_QWORD *)W32GetUserSessionState(v19, v18, v20);
      v22 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              v21,
              1,
              0,
              (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v21[2] = v22;
      if ( v22 )
      {
        if ( UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v22) )
        {
          DestroySharedUserCritDeferredUnlockList((__int64)(v21 + 2607), v23, v24);
          DestroyDeferredUnlockObjectAssignmentList(v21 + 2614);
          DestroyDeferredUnlockObjectAssignmentList(v21 + 2612);
        }
      }
      v25 = 6;
      goto LABEL_20;
    }
    if ( isChildPartition(v10, v9, v11) && (*(_BYTE *)(a1 + 4) & 0x40) != 0 )
    {
      HIWORD(v80[0]) = *(_WORD *)(a1 + 2);
      v29 = BYTE2(v80[0]);
    }
    else
    {
      LOBYTE(v80[0]) = *(_BYTE *)(a1 + 2) & 0x7F;
      if ( v5
        && (*(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 13904)
         || *(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 13912)) )
      {
        HIWORD(v80[0]) = 0;
        if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
        {
          HIWORD(v80[0]) = 0x8000;
        }
        if ( !(unsigned int)MapScancode((struct tagKE *)v80, v77, (struct DEVICEINFO *)a2) )
        {
          v25 = 7;
          goto LABEL_20;
        }
        v16 = v77[0];
      }
      LOBYTE(v26) = v16;
      v29 = VKFromVSC((unsigned __int8 *)v80, v26, v28);
    }
    v33 = 0;
    *(_BYTE *)(W32GetUserSessionState(v27, v26, v28) + 15000) = v29;
    if ( v29 )
    {
      v78 = 0;
      if ( (unsigned __int8)(v29 - 91) <= 1u && (*(_BYTE *)(a1 + 4) & 1) == 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v35, v34, v36) + 20072)
          && (v48 = *(_QWORD *)(W32GetUserSessionState(v48, v47, v49) + 20072), *(_QWORD *)(v48 + 472)) )
        {
          v51 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v48, v47, v49) + 20072) + 472LL) + 48LL);
          v53 = *(_QWORD *)(v51 + 32);
        }
        else
        {
          v53 = *(_QWORD *)(W32GetUserSessionState(v48, v47, v49) + 15072);
        }
        v54 = W32GetUserSessionState(v51, v50, v52);
        v40 = 0LL;
        if ( *(_WORD *)(v54 + 13928) )
        {
          goto LABEL_46;
        }
        v33 = InternalMapVirtualKeyEx(0x4Cu, 0, v53);
        goto LABEL_45;
      }
LABEL_39:
      if ( !*(_WORD *)(W32GetUserSessionState(v35, v34, v36) + 13928) )
      {
        goto LABEL_46;
      }
      v43 = *(unsigned __int16 *)(W32GetUserSessionState(v40, v39, v41) + 13928);
      if ( *(_WORD *)(a1 + 2) == (_WORD)v43 )
      {
        v29 = 76;
        *(_BYTE *)(W32GetUserSessionState(v43, v42, v44) + 15000) = 76;
        HIWORD(v80[0]) = 76;
        v33 = 0;
      }
      v40 = *(unsigned int *)(W32GetUserSessionState(v43, v42, v44) + 15020);
      if ( (v40 & 8) != 0 )
      {
        if ( (*(_BYTE *)(a1 + 4) & 1) == 0 )
        {
          goto LABEL_64;
        }
        if ( (unsigned __int8)(v29 - 91) > 1u )
        {
LABEL_46:
          if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
          {
            ActiveHKL = GetActiveHKL(v40, v39, v41);
            LOBYTE(v40) = LOBYTE(v80[0]) + 15;
            if ( (unsigned __int8)(LOBYTE(v80[0]) + 15) > 1u )
            {
              goto LABEL_63;
            }
            v40 = 1023LL;
            v46 = ActiveHKL & 0x3FF;
            if ( v46 != 18 && v46 != 17 )
            {
              goto LABEL_63;
            }
            if ( ((v29 - 22) & 0xFB) != 0 )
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
              HIWORD(v80[0]) |= 0x8000u;
            }
          }
LABEL_64:
          if ( (unsigned int)IsRemoteConnection(v40)
            && (unsigned __int8)(BYTE2(v80[0]) - 91) <= 1u
            && !*(_DWORD *)(W32GetUserSessionState(v56, v55, v57) + 15044) )
          {
            v25 = 9;
            goto LABEL_20;
          }
          v58 = W32GetUserSessionState(v56, v55, v57);
          v64 = W32GetUserSessionState(v60, v59, v61);
          v65 = (unsigned int)v29 - 91;
          if ( v29 == 91 )
          {
            LOBYTE(v65) = 64;
            *(_BYTE *)(v58 + 23014) = 64;
          }
          else
          {
            v65 = (unsigned int)v29 - 92;
            if ( v29 == 92 )
            {
              *(_BYTE *)(v58 + 23014) = 0x80;
              LODWORD(v65) = 128;
            }
            else
            {
              if ( v29 != 160 && v29 != 161 && v29 != 162 && v29 != 163 )
              {
                v65 = (unsigned int)v29 - 164;
                if ( (unsigned int)v65 >= 2 )
                {
                  *(_BYTE *)(v58 + 23014) = 0;
                  goto LABEL_105;
                }
              }
              v65 = 1LL;
              LOBYTE(v62) = v29 & 0xF;
              LOBYTE(v65) = 1 << (v29 & 0xF);
              *(_BYTE *)(v58 + 23014) = v65;
              if ( !(_BYTE)v65 )
              {
LABEL_105:
                if ( v29 == 13 && (*(_BYTE *)(a1 + 4) & 1) == 0 )
                {
                  PoLatencySensitivityHint(1LL);
                }
                if ( (*(_DWORD *)(W32GetUserSessionState(v62, v65, v63) + 68144) & 0x100) != 0 )
                {
                  AccessTimeOut(v72, v71, v73);
                  if ( (unsigned int)AccessProceduresStream((struct tagKE *)v80, *(_DWORD *)(a1 + 8), 0) )
                  {
                    LOBYTE(v74) = (*(_BYTE *)(a1 + 4) & 0x10) != 0;
                    xxxProcessKeyEvent(
                      (unsigned __int8 *)v80,
                      (struct _CLIPOBJ *)*(unsigned int *)(a1 + 8),
                      v74,
                      v78,
                      a2,
                      0LL,
                      -1LL);
                  }
                }
                else
                {
                  LOBYTE(v73) = v79;
                  xxxProcessKeyEvent(
                    (unsigned __int8 *)v80,
                    (struct _CLIPOBJ *)*(unsigned int *)(a1 + 8),
                    v73,
                    v78 != 0,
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
            LOBYTE(v65) = ~(_BYTE)v65;
            *(_BYTE *)(v64 + 23013) &= v65;
            goto LABEL_105;
          }
          if ( (unsigned int)Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline() )
          {
            IOWinsta = tagWINDOWSTATION::GetIOWinsta(v62, v65, v63);
            if ( IOWinsta )
            {
              LOBYTE(v65) = *(_BYTE *)(v58 + 23014);
              v62 = (__int64)IOWinsta + 226;
              if ( (v65 & 0xC0) != 0 && (*(_BYTE *)v62 & 2) != 0 )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                  || WPP_GLOBAL_Control->Level < 3u )
                {
                  v7 = 0;
                }
                v67 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v68 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v65, v63) + 70512);
                  WPP_RECORDER_AND_TRACE_SF_D(
                    WPP_GLOBAL_Control->Logger,
                    v7,
                    v67,
                    v68,
                    3u,
                    7u,
                    0xAu,
                    &WPP_ec3f6082e52532b0416758875fc3a8b5_Traceguids,
                    v29);
                }
LABEL_102:
                InputTraceLogging::Keyboard::DropInput(15);
                *(_BYTE *)(v58 + 23014) = 0;
                return;
              }
              if ( (v65 & 3) != 0 && (*(_BYTE *)v62 & 4) != 0 )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                  || WPP_GLOBAL_Control->Level < 3u )
                {
                  v7 = 0;
                }
                v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v70 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v65, v63) + 70512);
                  WPP_RECORDER_AND_TRACE_SF_D(
                    WPP_GLOBAL_Control->Logger,
                    v7,
                    v69,
                    v70,
                    3u,
                    7u,
                    0xBu,
                    &WPP_ec3f6082e52532b0416758875fc3a8b5_Traceguids,
                    v29);
                }
                goto LABEL_102;
              }
            }
          }
          LOBYTE(v65) = *(_BYTE *)(v58 + 23014);
          LOBYTE(v62) = *(_BYTE *)(v64 + 23013);
          if ( ((unsigned __int8)v62 & (unsigned __int8)v65) != (_BYTE)v65 )
          {
            LOBYTE(v62) = v65 | v62;
            *(_BYTE *)(v64 + 23013) = v62;
          }
          goto LABEL_105;
        }
      }
LABEL_45:
      *(_WORD *)(W32GetUserSessionState(v40, v39, v41) + 13928) = v33;
      goto LABEL_46;
    }
    v37 = *(_QWORD *)(W32GetUserSessionState(v35, v34, v36) + 20056);
    if ( v37 )
    {
      v38 = PtiKbdFromQ(v37);
    }
    else
    {
      v38 = 0LL;
    }
    if ( (unsigned int)ApiSetEditionRawInputRequestedForKeyboard(v38) )
    {
      v78 = 1;
      goto LABEL_39;
    }
    v25 = 8;
LABEL_20:
    InputTraceLogging::Keyboard::DropInput(v25);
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
  v75 = *(unsigned __int16 *)(a1 + 4);
  if ( (v75 & 0x20) != 0 )
  {
    v76 = (_WORD)v75 << 15;
    LOBYTE(v75) = (v75 & 0x10) != 0;
    LOWORD(v80[0]) = *(_WORD *)(a1 + 2);
    HIWORD(v80[0]) = v76 | 0x10E7;
    xxxProcessKeyEvent((unsigned __int8 *)v80, 0LL, v75, 0, a2, 0LL, -1LL);
  }
}
