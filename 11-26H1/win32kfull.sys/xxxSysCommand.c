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
  const struct tagWND *v11; // rdx
  unsigned int v12; // esi
  unsigned int v13; // esi
  unsigned int v14; // esi
  unsigned int v15; // esi
  unsigned int v16; // esi
  unsigned int v17; // esi
  unsigned int v18; // esi
  unsigned int v19; // esi
  __int64 v20; // rdx
  Scrollbar::NonClient *v21; // rcx
  unsigned __int16 KeyState; // ax
  unsigned __int16 v23; // ax
  int v24; // ebx
  unsigned int v25; // ecx
  __int64 v26; // rdx
  int MessagePos; // esi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // r12d
  __int64 v32; // rcx
  int v33; // r8d
  int v34; // edx
  struct tagTHREADINFO **v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rdx
  int v41; // ebx
  int v42; // ebx
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO **v50; // rax
  _DWORD *v51; // rdx
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-28h] BYREF
  __int64 v53; // [rsp+58h] [rbp-20h]
  __int64 v54; // [rsp+60h] [rbp-18h]
  __int64 v55; // [rsp+68h] [rbp-10h]
  int v56; // [rsp+C0h] [rbp+48h] BYREF
  int v57; // [rsp+C8h] [rbp+50h]
  __int64 v58; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v59; // [rsp+D8h] [rbp+60h]

  v3 = (char *)a1 + 40;
  v4 = 0;
  v59 = *((_QWORD *)a1 + 2);
  v56 = 0;
  v5 = a2 & 0xF;
  v6 = a2 - v5;
  v7 = 0LL;
  if ( a3 != 0x10000 )
  {
    v7 = a3;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(v59 + 464) + 128LL) && (*(_BYTE *)(*(_QWORD *)v3 + 31LL) & 8) == 0
    || v6 == 61760
    || v6 == 61808
    || v6 == 61744 )
  {
    v9 = *((_DWORD *)PtiCurrent() + 178);
    v10 = *((_QWORD *)PtiCurrent() + 62);
    if ( ((*(_BYTE *)(*(_QWORD *)v10 + 16LL) | (unsigned __int8)v9) & 0x40) == 0
      || !(unsigned int)xxxCallHook(8LL, v6, (unsigned int)v7, 5) )
    {
      v11 = *(const struct tagWND **)v3;
      if ( *(char *)(*(_QWORD *)v3 + 19LL) >= 0 )
      {
        if ( v6 <= 0xF090 )
        {
          if ( v6 != 61584 )
          {
            v12 = v6 - 61440;
            if ( v12 )
            {
              v13 = v12 - 16;
              if ( v13 )
              {
                v14 = v13 - 16;
                if ( v14 )
                {
                  v15 = v14 - 16;
                  if ( v15 )
                  {
                    v16 = v15 - 16;
                    if ( v16 && (v17 = v16 - 16) != 0 )
                    {
                      v18 = v17 - 16;
                      if ( v18 )
                      {
                        v19 = v18 - 16;
                        if ( !v19 || v19 == 16 )
                        {
                          if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
                            && Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v21, v20) )
                          {
                            KeyState = _GetKeyState(16);
                            xxxClientTrackInit(*(_QWORD *)a1, v7, v5, KeyState >> 15);
                          }
                          else
                          {
                            v23 = _GetKeyState(16);
                            xxxSBTrackInit(a1, v7, v5, v23 >> 15);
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
                      v57 = 0x20000;
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 663);
                    }
                    return;
                  }
                  v24 = 3;
                  if ( (*((_BYTE *)v11 + 31) & 1) != 0 )
                  {
                    return;
                  }
                  v25 = 12;
                }
                else
                {
                  v24 = 6;
                  if ( (*((_BYTE *)v11 + 31) & 0x20) != 0 )
                  {
                    return;
                  }
                  v25 = 11;
                }
LABEL_85:
                xxxPlayEventSound(v25);
                UserSessionState = W32GetUserSessionState(v48, v47);
                xxxShowWindowEx(a1, v24, v24 & 0x10000 | *(_DWORD *)(UserSessionState + 68144) & 0x10000);
                return;
              }
              MessagePos = GetMessagePos();
              LODWORD(v58) = (__int16)MessagePos;
              HIDWORD(v58) = SHIWORD(MessagePos);
              if ( v5 )
              {
                if ( !HasPendingPromotion((unsigned int)SHIWORD(MessagePos), v26)
                  || (v30 = W32GetUserSessionState(v29, v28), *(_QWORD *)(v30 + 17680) != v59) )
                {
                  if ( !(unsigned int)xxxIsDragging((__int64)a1, v58) )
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
              v31 = -v5;
              if ( DelegateMoveSizeToShell(a1, 10 - (unsigned int)(v31 != 0))
                || (v32 = *((_QWORD *)a1 + 5), (*(_BYTE *)(v32 + 30) & 4) != 0)
                && (*(_BYTE *)(v32 + 31) & 1) != 0
                && !WindowArrangement::DragOperationFromMaximizedAllowed(a1, v11) )
              {
LABEL_47:
                xxxDeliverRestoreFocusMessage(a1, (__int64)v11);
                return;
              }
              v33 = MessagePos;
              v34 = 10 - (v31 != 0);
            }
            else
            {
              if ( v5 > 0xA || DelegateMoveSizeToShell(a1, v5) )
              {
                goto LABEL_47;
              }
              v33 = GetMessagePos();
              v34 = v5;
            }
            xxxMoveSize(a1, v34, v33);
            goto LABEL_47;
          }
          goto LABEL_64;
        }
        switch ( v6 )
        {
          case 0xF100u:
            v50 = (struct tagTHREADINFO **)xxxMNStartMenuState(a1, 0xF100u, v7);
            v36 = (__int64)v50;
            if ( !v50 )
            {
              return;
            }
            MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v58, v50);
            **(_DWORD **)v36 |= 0x80000000;
            v51 = *(_DWORD **)v36;
            *(_DWORD *)(v36 + 8) |= 0x20u;
            SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, (__int64)v51);
            xxxMNKeyFilter((__int64 **)&BugCheckParameter3, v36, v7);
LABEL_88:
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&BugCheckParameter3, v37);
            if ( (*(_DWORD *)(v36 + 8) & 0x100) == 0 )
            {
              xxxMNEndMenuState(v36);
            }
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v58);
            return;
          case 0xF120u:
            v25 = 9;
            v24 = 9;
            if ( (*((_BYTE *)v11 + 31) & 0x21) == 1 )
            {
              if ( WindowArrangement::MoveWithArrangementAllowed(a1, v11) )
              {
                IsArranged(a1);
              }
              v25 = 10;
            }
            goto LABEL_85;
          case 0xF130u:
            if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v11) + 21040) + 2120LL) & 8) != 0 )
            {
              v41 = *((_DWORD *)PtiCurrent() + 178);
              if ( ((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v41) & 0x800) != 0
                || *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 184LL) )
              {
                v42 = *((_DWORD *)PtiCurrent() + 178);
                if ( ((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v42) & 0x800) != 0 )
                {
                  xxxCallHook(7LL, *(_QWORD *)a1, 0LL, 10);
                }
                v43 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 184LL);
                if ( v43 )
                {
                  LastWokenThread::Set(*(_QWORD *)(v43 + 16), 1LL, 0LL);
                  v46 = W32GetUserSessionState(v45, v44);
                  PostMessage(v43, *(unsigned int *)(*(_QWORD *)(v46 + 21040) + 928LL), 7LL, 0LL);
                }
              }
            }
            break;
          case 0xF140u:
            StartScreenSaver(0LL, (__int64)v11);
            return;
          case 0xF150u:
            v38 = ValidateHwnd(v7);
            if ( v38 )
            {
              v39 = *(_QWORD *)(v38 + 200);
              if ( !v39 )
              {
                v39 = v38;
              }
              Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, v39);
              xxxSetForegroundWindowWithOptions(v39, 2LL, 0LL);
              if ( (*(_BYTE *)(*(_QWORD *)(v39 + 40) + 31LL) & 0x20) != 0 )
              {
                PostMessage(v39, 274LL, 61728LL, 0LL);
              }
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v40);
            }
            break;
          case 0xF160u:
LABEL_64:
            if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != *(_QWORD *)(W32GetUserSessionState(v10, v11) + 20056) )
            {
              return;
            }
            v35 = (struct tagTHREADINFO **)xxxMNStartMenuState(a1, v6, v7);
            v36 = (__int64)v35;
            if ( !v35 )
            {
              return;
            }
            MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v58, v35);
            **(_DWORD **)v36 |= 0x80000000;
            SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, *(_QWORD *)v36);
            LOBYTE(v4) = v6 == 61792;
            xxxMNLoop((__int64 **)&BugCheckParameter3, v36, v7, v4);
            goto LABEL_88;
          case 0xF170u:
            if ( v7 == -1 )
            {
              BugCheckParameter3 = 0LL;
              v55 = 3LL;
              v53 = 0LL;
              v54 = 4LL;
            }
            else
            {
              if ( v7 != 2 )
              {
                return;
              }
              BugCheckParameter3 = 0LL;
              v53 = 0LL;
              v54 = 5LL;
              if ( (unsigned int)PowerIsDisplayIdleExpired(0LL, (__int64)&v56) )
              {
                v55 = v56;
              }
              else
              {
                v55 = (unsigned int)PowerIsDisplayIdleExpired(5000LL, 0LL) != 0 ? 17LL : 3LL;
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
