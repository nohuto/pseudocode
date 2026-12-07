/*
 * XREFs of xxxSetModernAppWindow
 * Callers:
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     NtUserSetModernAppWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     LockQCursor
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 *     UserSetLastError
 *     xxxSendMessageCallback
 *     xxxSendNotifyMessage
 *     xxxSetWindowStyle
 *     zzzAttachThreadInput
 */

__int64 __fastcall xxxSetModernAppWindow(struct tagWND *a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned int v3; // ebx
  __int64 v6; // rdi
  __int64 v7; // rsi
  struct tagWND *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r12
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  struct tagTHREADINFO *v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 UserSessionState; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v41; // rax
  int v42; // ecx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // [rsp+50h] [rbp-19h] BYREF
  __int64 v54; // [rsp+58h] [rbp-11h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-9h] BYREF
  ULONG_PTR v56[2]; // [rsp+70h] [rbp+7h] BYREF
  ULONG_PTR v57[8]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v58; // [rsp+D0h] [rbp+67h]
  int v59; // [rsp+E0h] [rbp+77h]
  int v60; // [rsp+E8h] [rbp+7Fh]

  v2 = *((_QWORD *)a1 + 2);
  v3 = 0;
  v59 = 0;
  v6 = 0LL;
  v7 = *(_QWORD *)(v2 + 1648);
  if ( (*(_DWORD *)(v2 + 1360) & 0x40000) == 0 )
  {
    goto LABEL_46;
  }
  v8 = *(struct tagWND **)(v2 + 1640);
  if ( !v8 || v8 != a1 )
  {
    goto LABEL_46;
  }
  if ( (struct tagTHREADINFO *)v2 != PtiCurrent() )
  {
    v42 = 5;
    goto LABEL_47;
  }
  if ( !a2
    || (v41 = ValidateHwnd(a2), (v6 = v41) != 0)
    && (struct tagWND *)v41 != a1
    && *(struct tagWND **)(v41 + 104) != a1
    && v41 != *(_QWORD *)(v2 + 1648)
    && *(_QWORD *)(v41 + 16) != v2 )
  {
    if ( !v7 )
    {
      goto LABEL_7;
    }
    if ( *(_QWORD *)(v7 + 16) != v2 )
    {
      if ( *(struct tagWND **)(v7 + 104) != a1 )
      {
        v7 = 0LL;
      }
LABEL_7:
      if ( *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 20056)
        && v7
        && (v47 = W32GetUserSessionState(v14, v13, v15, v16),
            v20 = v2 + 464,
            v13 = *(_QWORD *)(v2 + 464),
            *(_QWORD *)(v47 + 20056) == v13)
        && (v58 = *(_QWORD *)(v7 + 16), *(_QWORD *)(v58 + 464) == v13)
        && (v48 = W32GetUserSessionState(v14, v13, v15, v16), v14 = v58, *(_QWORD *)(v48 + 20072) == v58) )
      {
        v59 = 1;
      }
      else
      {
        v20 = v2 + 464;
        if ( *(_QWORD *)(W32GetUserSessionState(v14, v13, v15, v16) + 20056) != *(_QWORD *)(v2 + 464) )
        {
          v60 = 1;
          if ( (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1, v17, v18, v19) )
          {
LABEL_10:
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v57, v6);
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v56, v7);
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
            v54 = v6;
            v53 = v2 + 1648;
            HMAssignmentLock((__int64)&v53, 0LL);
            AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v53, v21, v22, v23);
            if ( v7 )
            {
              if ( *(struct tagWND **)(*(_QWORD *)v20 + 144LL) == a1 )
              {
                xxxSendMessageCallback((struct tagWND *)v7, 0x349u, 0LL, 0, 0, 0, 0);
              }
              if ( *(_QWORD *)(*(_QWORD *)v20 + 136LL) == v7 )
              {
                xxxSendNotifyMessage((struct tagWND *)v7, 8u, 0LL, 0LL, 0);
                tagQ::UnlockFocusWnd(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL));
              }
            }
            if ( v6 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL) + 144LL) == v6 )
              {
                xxxSendNotifyMessage(
                  (struct tagWND *)v6,
                  0x349u,
                  (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v6 + 40) + 31LL) & 0x20) << 16,
                  0LL,
                  0);
                tagQ::SetActiveWindow(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL), 0LL);
              }
              if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL) + 136LL) == v6 )
              {
                xxxSendNotifyMessage((struct tagWND *)v6, 8u, 0LL, 0LL, 0);
                tagQ::UnlockFocusWnd(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL));
              }
            }
            if ( (_BYTE)v53 )
            {
              --*(_DWORD *)(v54 + 28);
            }
            if ( v6 )
            {
              SetOrClrWF(0, (struct tagWND *)v6, 0xF80u, 1);
              SetOrClrWF(1, (struct tagWND *)v6, 0xF40u, 1);
              xxxSetWindowStyle((struct tagWND *)v6, -20, *(_DWORD *)(*(_QWORD *)(v6 + 40) + 24LL) | 0x80000);
              xxxSetParentWorker((struct tagWND *)v6, a1, (struct tagWND *)v7, 0LL);
              if ( *(struct tagWND **)(v6 + 104) != a1
                || (v43 = *(_QWORD *)(v2 + 464), *(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL) != v43) )
              {
LABEL_30:
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v24);
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v56, v38);
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v57, v39);
                return v3;
              }
              if ( *(_QWORD *)(v2 + 1648) == v6 && *(struct tagWND **)(v43 + 144) == a1 )
              {
                xxxSendNotifyMessage((struct tagWND *)v6, 0x349u, 1uLL, 0LL, 0);
                xxxDeliverRestoreFocusMessage((struct tagWND *)v6, v44, v45, v46);
              }
            }
            if ( v7 )
            {
              if ( *(struct tagWND **)(v7 + 104) == a1 )
              {
                xxxSetParentWorker((struct tagWND *)v7, (struct tagWND *)0xFFFFFFFFFFFFFFFDLL, 0LL, 0LL);
                SetOrClrWF(0, (struct tagWND *)v7, 0xF40u, 1);
                SetOrClrWF(1, (struct tagWND *)v7, 0xF80u, 1);
                xxxSetWindowStyle((struct tagWND *)v7, -20, *(_DWORD *)(*(_QWORD *)(v7 + 40) + 24LL) & 0xFFF7FFFF);
                v24 = *(struct tagTHREADINFO **)(v7 + 16);
                if ( *((_QWORD *)v24 + 58) == *(_QWORD *)(v2 + 464) )
                {
                  if ( (unsigned int)zzzAttachThreadInput((struct tagTHREADINFO *)v2, v24, 0x4000u) != -1073741790
                    && *(_QWORD *)(v2 + 464) == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2456);
                  }
                  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v53, v25, v26, v27);
                  UserSessionState = W32GetUserSessionState(v29, v28, v30, v31);
                  LockQCursor(
                    *(struct tagQ **)(*(_QWORD *)(v7 + 16) + 464LL),
                    *(struct tagCURSOR **)(UserSessionState + 23048),
                    v33,
                    v34);
                  if ( v59 )
                  {
                    v49 = *(_QWORD *)(W32GetUserSessionState(v35, v24, v36, v37) + 20072);
                    if ( v49 == *(_QWORD *)(v7 + 16) )
                    {
                      v50 = *(_QWORD *)(W32GetUserSessionState(v49, v24, v36, v37) + 20056);
                      if ( *(_QWORD *)(v2 + 464) == v50 )
                      {
                        if ( *(_QWORD *)(v2 + 472) != *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v50, v24, v36, v37)
                                                                            + 20072)
                                                                + 472LL) )
                        {
                          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v53);
                        }
                        xxxSetForegroundThreadWithWindowHint((struct tagTHREADINFO *)v2, 0LL, v51, v52);
                      }
                    }
                  }
                  if ( (_BYTE)v53 )
                  {
                    --*(_DWORD *)(v54 + 28);
                  }
                  if ( v60 )
                  {
                    if ( (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1, (__int64)v24, v36, v37) )
                    {
                      xxxSetForegroundWindow2(a1, 0LL, 2LL);
                    }
                  }
                }
              }
            }
            v3 = 1;
            goto LABEL_30;
          }
        }
      }
      v60 = 0;
      goto LABEL_10;
    }
LABEL_46:
    v42 = 87;
    goto LABEL_47;
  }
  v42 = 1400;
LABEL_47:
  UserSetLastError(v42);
  return 0LL;
}
