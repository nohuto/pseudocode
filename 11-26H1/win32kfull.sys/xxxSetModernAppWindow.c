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
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r12
  __int64 v15; // rdx
  struct tagTHREADINFO *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // [rsp+50h] [rbp-19h] BYREF
  __int64 v34; // [rsp+58h] [rbp-11h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-9h] BYREF
  ULONG_PTR v36[2]; // [rsp+70h] [rbp+7h] BYREF
  ULONG_PTR v37[8]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v38; // [rsp+D0h] [rbp+67h]
  int v39; // [rsp+E0h] [rbp+77h]
  int v40; // [rsp+E8h] [rbp+7Fh]

  v2 = *((_QWORD *)a1 + 2);
  v3 = 0;
  v39 = 0;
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
    v26 = 5;
    goto LABEL_47;
  }
  if ( !a2
    || (v25 = ValidateHwnd(a2), (v6 = v25) != 0)
    && (struct tagWND *)v25 != a1
    && *(struct tagWND **)(v25 + 104) != a1
    && v25 != *(_QWORD *)(v2 + 1648)
    && *(_QWORD *)(v25 + 16) != v2 )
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
      if ( *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20056)
        && v7
        && (v29 = W32GetUserSessionState(v12, v11),
            v14 = v2 + 464,
            v11 = *(_QWORD *)(v2 + 464),
            *(_QWORD *)(v29 + 20056) == v11)
        && (v38 = *(_QWORD *)(v7 + 16), *(_QWORD *)(v38 + 464) == v11)
        && (v30 = W32GetUserSessionState(v12, v11), v12 = v38, *(_QWORD *)(v30 + 20072) == v38) )
      {
        v39 = 1;
      }
      else
      {
        v14 = v2 + 464;
        if ( *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20056) != *(_QWORD *)(v2 + 464) )
        {
          v40 = 1;
          if ( (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1, v13) )
          {
LABEL_10:
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v37, v6);
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v36, v7);
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
            v34 = v6;
            v33 = v2 + 1648;
            HMAssignmentLock((__int64)&v33, 0LL);
            AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v33, v15);
            if ( v7 )
            {
              if ( *(struct tagWND **)(*(_QWORD *)v14 + 144LL) == a1 )
              {
                xxxSendMessageCallback((struct tagWND *)v7, 0x349u, 0LL, 0, 0, 0, 0);
              }
              if ( *(_QWORD *)(*(_QWORD *)v14 + 136LL) == v7 )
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
            if ( (_BYTE)v33 )
            {
              --*(_DWORD *)(v34 + 28);
            }
            if ( v6 )
            {
              SetOrClrWF(0, (struct tagWND *)v6, 0xF80u, 1);
              SetOrClrWF(1, (struct tagWND *)v6, 0xF40u, 1);
              xxxSetWindowStyle((struct tagWND *)v6, -20, *(_DWORD *)(*(_QWORD *)(v6 + 40) + 24LL) | 0x80000);
              xxxSetParentWorker((struct tagWND **)v6, a1, (struct tagWND **)v7, 0);
              if ( *(struct tagWND **)(v6 + 104) != a1
                || (v27 = *(_QWORD *)(v2 + 464), *(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL) != v27) )
              {
LABEL_30:
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v16);
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v36, v22);
                Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v37, v23);
                return v3;
              }
              if ( *(_QWORD *)(v2 + 1648) == v6 && *(struct tagWND **)(v27 + 144) == a1 )
              {
                xxxSendNotifyMessage((struct tagWND *)v6, 0x349u, 1uLL, 0LL, 0);
                xxxDeliverRestoreFocusMessage((struct tagWND *)v6, v28);
              }
            }
            if ( v7 )
            {
              if ( *(struct tagWND **)(v7 + 104) == a1 )
              {
                xxxSetParentWorker((struct tagWND **)v7, (struct tagWND *)0xFFFFFFFFFFFFFFFDLL, 0LL, 0);
                SetOrClrWF(0, (struct tagWND *)v7, 0xF40u, 1);
                SetOrClrWF(1, (struct tagWND *)v7, 0xF80u, 1);
                xxxSetWindowStyle((struct tagWND *)v7, -20, *(_DWORD *)(*(_QWORD *)(v7 + 40) + 24LL) & 0xFFF7FFFF);
                v16 = *(struct tagTHREADINFO **)(v7 + 16);
                if ( *((_QWORD *)v16 + 58) == *(_QWORD *)(v2 + 464) )
                {
                  if ( (unsigned int)zzzAttachThreadInput((struct tagTHREADINFO *)v2, v16, 0x4000u) != -1073741790
                    && *(_QWORD *)(v2 + 464) == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2456);
                  }
                  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v33, v17);
                  UserSessionState = W32GetUserSessionState(v19, v18);
                  LockQCursor(
                    *(struct tagQ **)(*(_QWORD *)(v7 + 16) + 464LL),
                    *(struct tagCURSOR **)(UserSessionState + 23048));
                  if ( v39 )
                  {
                    v31 = *(_QWORD *)(W32GetUserSessionState(v21, v16) + 20072);
                    if ( v31 == *(_QWORD *)(v7 + 16) )
                    {
                      v32 = *(_QWORD *)(W32GetUserSessionState(v31, v16) + 20056);
                      if ( *(_QWORD *)(v2 + 464) == v32 )
                      {
                        if ( *(_QWORD *)(v2 + 472) != *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v32, v16) + 20072)
                                                                + 472LL) )
                        {
                          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v33);
                        }
                        xxxSetForegroundThreadWithWindowHint((struct tagTHREADINFO *)v2, 0LL);
                      }
                    }
                  }
                  if ( (_BYTE)v33 )
                  {
                    --*(_DWORD *)(v34 + 28);
                  }
                  if ( v40 )
                  {
                    if ( (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1, (__int64)v16) )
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
      v40 = 0;
      goto LABEL_10;
    }
LABEL_46:
    v26 = 87;
    goto LABEL_47;
  }
  v26 = 1400;
LABEL_47:
  UserSetLastError(v26);
  return 0LL;
}
