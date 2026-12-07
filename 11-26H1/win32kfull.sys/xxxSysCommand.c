/*
 * XREFs of xxxSysCommand
 * Callers:
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?DelegateMoveSizeToShell@@YA_NPEAUtagWND@@I@Z
 *     ?DragOperationFromMaximizedAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?HasPendingPromotion@@YAHXZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?MoveWithArrangementAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?StartScreenSaver@@YAXH@Z
 *     ?UserModeSupportsUserModeScrollBars@NonClient@Scrollbar@@YA_NXZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     _GetMessagePos
 *     _PostMessage
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxClientTrackInit
 *     xxxHelpLoop
 *     xxxIsDragging
 *     xxxMNEndMenuState
 *     xxxMNKeyFilter
 *     xxxMNLoop
 *     xxxMNStartMenuState
 *     xxxPlayEventSound
 *     xxxSBTrackInit
 *     xxxSendMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 */

void __fastcall xxxSysCommand(struct tagWND *a1, int a2, __int64 a3)
{
  char *v3; // r13
  int v4; // edi
  unsigned int v5; // r12d
  unsigned int v6; // esi
  __int64 v7; // r15
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  const struct tagWND *v13; // rdx
  unsigned int v14; // esi
  unsigned int v15; // esi
  unsigned int v16; // esi
  unsigned int v17; // esi
  unsigned int v18; // esi
  unsigned int v19; // esi
  unsigned int v20; // esi
  unsigned int v21; // esi
  __int64 v22; // rdx
  Scrollbar::NonClient *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int16 KeyState; // ax
  unsigned __int16 v27; // ax
  int v28; // ebx
  unsigned int v29; // ecx
  __int64 v30; // rdx
  unsigned int MessagePos; // esi
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rax
  int v39; // r12d
  __int64 v40; // rcx
  unsigned int v41; // r8d
  unsigned int v42; // edx
  struct tagTHREADINFO **v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rdx
  int v49; // ebx
  int v50; // ebx
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 UserSessionState; // rax
  struct tagTHREADINFO **v62; // rax
  _DWORD *v63; // rdx
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-28h] BYREF
  __int64 v65; // [rsp+58h] [rbp-20h]
  __int64 v66; // [rsp+60h] [rbp-18h]
  __int64 v67; // [rsp+68h] [rbp-10h]
  int v68; // [rsp+C0h] [rbp+48h] BYREF
  int v69; // [rsp+C8h] [rbp+50h]
  __int64 v70; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v71; // [rsp+D8h] [rbp+60h]

  v3 = (char *)a1 + 40;
  v4 = 0;
  v71 = *((_QWORD *)a1 + 2);
  v68 = 0;
  v5 = a2 & 0xF;
  v6 = a2 - v5;
  v7 = 0LL;
  if ( a3 != 0x10000 )
  {
    v7 = a3;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(v71 + 464) + 128LL) && (*(_BYTE *)(*(_QWORD *)v3 + 31LL) & 8) == 0
    || v6 == 61760
    || v6 == 61808
    || v6 == 61744 )
  {
    v9 = *((_DWORD *)PtiCurrent() + 178);
    v10 = *((_QWORD *)PtiCurrent() + 62);
    if ( ((*(_BYTE *)(*(_QWORD *)v10 + 16LL) | (unsigned __int8)v9) & 0x40) == 0
      || !(unsigned int)xxxCallHook(8LL, v6, (unsigned int)v7, 5LL) )
    {
      v13 = *(const struct tagWND **)v3;
      if ( *(char *)(*(_QWORD *)v3 + 19LL) >= 0 )
      {
        if ( v6 <= 0xF090 )
        {
          if ( v6 != 61584 )
          {
            v14 = v6 - 61440;
            if ( v14 )
            {
              v15 = v14 - 16;
              if ( v15 )
              {
                v16 = v15 - 16;
                if ( v16 )
                {
                  v17 = v16 - 16;
                  if ( v17 )
                  {
                    v18 = v17 - 16;
                    if ( v18 && (v19 = v18 - 16) != 0 )
                    {
                      v20 = v19 - 16;
                      if ( v20 )
                      {
                        v21 = v20 - 16;
                        if ( !v21 || v21 == 16 )
                        {
                          if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline(
                                               v10,
                                               v13,
                                               v11,
                                               v12)
                            && Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v23, v22, v24, v25) )
                          {
                            KeyState = _GetKeyState(16);
                            xxxClientTrackInit(*(_QWORD *)a1, v7, v5, KeyState >> 15);
                          }
                          else
                          {
                            v27 = _GetKeyState(16);
                            xxxSBTrackInit(a1, v7, v5, v27 >> 15);
                          }
                        }
                      }
                      else
                      {
                        xxxSendMessage(a1, 16LL, 0LL, 0LL);
                      }
                    }
                    else
                    {
                      v69 = 0x20000;
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 663);
                    }
                    return;
                  }
                  v28 = 3;
                  if ( (*((_BYTE *)v13 + 31) & 1) != 0 )
                  {
                    return;
                  }
                  v29 = 12;
                }
                else
                {
                  v28 = 6;
                  if ( (*((_BYTE *)v13 + 31) & 0x20) != 0 )
                  {
                    return;
                  }
                  v29 = 11;
                }
LABEL_85:
                xxxPlayEventSound(v29);
                UserSessionState = W32GetUserSessionState(v58, v57, v59, v60);
                xxxShowWindowEx(a1, v28, v28 & 0x10000 | *(_DWORD *)(UserSessionState + 68144) & 0x10000);
                return;
              }
              MessagePos = GetMessagePos();
              LODWORD(v70) = (__int16)MessagePos;
              HIDWORD(v70) = SHIWORD(MessagePos);
              if ( v5 )
              {
                if ( !HasPendingPromotion((unsigned int)SHIWORD(MessagePos), v30, v32, v33)
                  || (v38 = W32GetUserSessionState(v35, v34, v36, v37), *(_QWORD *)(v38 + 17680) != v71) )
                {
                  if ( !(unsigned int)xxxIsDragging((__int64)a1, v70) )
                  {
                    xxxSetWindowPos(a1, 0, 0, 3);
                    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
                    {
                      xxxSendTransformableMessageTimeout(a1, 0x112u, 0, 0, 0LL, 1, 0);
                    }
                    goto LABEL_47;
                  }
                }
              }
              v39 = -v5;
              if ( DelegateMoveSizeToShell(a1, 10 - (unsigned int)(v39 != 0), v32, v33)
                || (v40 = *((_QWORD *)a1 + 5), (*(_BYTE *)(v40 + 30) & 4) != 0)
                && (*(_BYTE *)(v40 + 31) & 1) != 0
                && !WindowArrangement::DragOperationFromMaximizedAllowed(a1, v13, v11, v12) )
              {
LABEL_47:
                xxxDeliverRestoreFocusMessage(a1, (__int64)v13, v11, v12);
                return;
              }
              v41 = MessagePos;
              v42 = 10 - (v39 != 0);
            }
            else
            {
              if ( v5 > 0xA || DelegateMoveSizeToShell(a1, v5, v11, v12) )
              {
                goto LABEL_47;
              }
              v41 = GetMessagePos();
              v42 = v5;
            }
            xxxMoveSize(a1, v42, v41);
            goto LABEL_47;
          }
          goto LABEL_64;
        }
        switch ( v6 )
        {
          case 0xF100u:
            v62 = (struct tagTHREADINFO **)xxxMNStartMenuState(a1, 0xF100u, v7);
            v44 = (__int64)v62;
            if ( !v62 )
            {
              return;
            }
            MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v70, v62);
            **(_DWORD **)v44 |= 0x80000000;
            v63 = *(_DWORD **)v44;
            *(_DWORD *)(v44 + 8) |= 0x20u;
            SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, (__int64)v63);
            xxxMNKeyFilter((__int64 **)&BugCheckParameter3, v44, v7);
LABEL_88:
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&BugCheckParameter3, v45);
            if ( (*(_DWORD *)(v44 + 8) & 0x100) == 0 )
            {
              xxxMNEndMenuState(v44);
            }
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v70);
            return;
          case 0xF120u:
            v29 = 9;
            v28 = 9;
            if ( (*((_BYTE *)v13 + 31) & 0x21) == 1 )
            {
              if ( WindowArrangement::MoveWithArrangementAllowed(a1, v13, v11, v12) )
              {
                IsArranged(a1);
              }
              v29 = 10;
            }
            goto LABEL_85;
          case 0xF130u:
            if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v13, v11, v12) + 21040) + 2120LL) & 8) != 0 )
            {
              v49 = *((_DWORD *)PtiCurrent() + 178);
              if ( ((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v49) & 0x800) != 0
                || *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 184LL) )
              {
                v50 = *((_DWORD *)PtiCurrent() + 178);
                if ( ((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v50) & 0x800) != 0 )
                {
                  xxxCallHook(7LL, *(_QWORD *)a1, 0LL, 10LL);
                }
                v51 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 184LL);
                if ( v51 )
                {
                  LastWokenThread::Set(*(_QWORD *)(v51 + 16), 1LL, 0LL);
                  v56 = W32GetUserSessionState(v53, v52, v54, v55);
                  PostMessage(v51, *(unsigned int *)(*(_QWORD *)(v56 + 21040) + 928LL), 7LL, 0LL);
                }
              }
            }
            break;
          case 0xF140u:
            StartScreenSaver(0LL, (__int64)v13, v11, v12);
            return;
          case 0xF150u:
            v46 = ValidateHwnd(v7);
            if ( v46 )
            {
              v47 = *(_QWORD *)(v46 + 200);
              if ( !v47 )
              {
                v47 = v46;
              }
              Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, v47);
              xxxSetForegroundWindowWithOptions(v47, 2LL, 0LL);
              if ( (*(_BYTE *)(*(_QWORD *)(v47 + 40) + 31LL) & 0x20) != 0 )
              {
                PostMessage(v47, 274LL, 61728LL, 0LL);
              }
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v48);
            }
            break;
          case 0xF160u:
LABEL_64:
            if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != *(_QWORD *)(W32GetUserSessionState(v10, v13, v11, v12)
                                                                       + 20056) )
            {
              return;
            }
            v43 = (struct tagTHREADINFO **)xxxMNStartMenuState(a1, v6, v7);
            v44 = (__int64)v43;
            if ( !v43 )
            {
              return;
            }
            MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v70, v43);
            **(_DWORD **)v44 |= 0x80000000;
            SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, *(_QWORD *)v44);
            LOBYTE(v4) = v6 == 61792;
            xxxMNLoop((__int64 **)&BugCheckParameter3, v44, v7, v4);
            goto LABEL_88;
          case 0xF170u:
            if ( v7 == -1 )
            {
              BugCheckParameter3 = 0LL;
              v67 = 3LL;
              v65 = 0LL;
              v66 = 4LL;
            }
            else
            {
              if ( v7 != 2 )
              {
                return;
              }
              BugCheckParameter3 = 0LL;
              v65 = 0LL;
              v66 = 5LL;
              if ( (unsigned int)PowerIsDisplayIdleExpired(0LL, (__int64)&v68) )
              {
                v67 = v68;
              }
              else
              {
                v67 = (unsigned int)PowerIsDisplayIdleExpired(5000LL, 0LL) != 0 ? 17LL : 3LL;
              }
            }
            QueuePowerRequest((__int64)&BugCheckParameter3, 0LL);
            break;
          case 0xF180u:
            xxxHelpLoop(a1);
            break;
        }
      }
    }
  }
}
