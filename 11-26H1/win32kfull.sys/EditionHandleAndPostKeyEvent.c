/*
 * XREFs of EditionHandleAndPostKeyEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppcommandQueue@@YAPEAUtagQ@@XZ
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     ?xxxNextWindow@@YAXPEAUtagQ@@K@Z
 *     AdjustPwndPtiPqForDelegation
 *     HasHidTable
 *     IsProcessedByInputService
 *     PopAndFreeW32ThreadLock
 *     PostInputMessage
 *     PostShellHookMessagesEx
 *     PtiKbdFromQ
 */

__int64 __fastcall EditionHandleAndPostKeyEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        char a6,
        unsigned __int16 a7,
        unsigned __int16 a8,
        unsigned __int16 a9,
        unsigned __int16 a10,
        struct tagINPUT_MESSAGE_SOURCE *a11,
        int a12,
        __int64 a13,
        __int64 a14,
        unsigned __int16 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v17; // rbx
  int v18; // r14d
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagQ *v21; // rdi
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct tagTHREADINFO **v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rsi
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 UserSessionState; // rax
  __int64 v35; // rax
  __int64 KeyboardDelegationTargetQ; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rax
  unsigned __int16 v40; // r12
  __int64 v41; // rcx
  int v42; // r15d
  unsigned int v43; // r13d
  __int64 v44; // rcx
  ULONG *v45; // r13
  struct tagQ *AppcommandQueue; // rax
  unsigned __int16 MouseKeyFlags; // ax
  __int64 v48; // rax
  int KeyboardInputRoutingPolicy; // eax
  __int64 v51; // rcx
  __int64 v52; // rbx
  __int64 v53; // rsi
  int v54; // r14d
  unsigned int v55; // r12d
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  _DWORD *v59; // rcx
  unsigned __int64 v60; // [rsp+30h] [rbp-91h]
  unsigned __int64 v61; // [rsp+38h] [rbp-89h]
  unsigned int v62; // [rsp+88h] [rbp-39h]
  int v63[3]; // [rsp+8Ch] [rbp-35h] BYREF
  int v64[2]; // [rsp+98h] [rbp-29h] BYREF
  int v65[2]; // [rsp+A0h] [rbp-21h] BYREF
  _QWORD v66[10]; // [rsp+A8h] [rbp-19h] BYREF
  int v67; // [rsp+108h] [rbp+47h]
  __int64 v68; // [rsp+120h] [rbp+5Fh] BYREF

  LODWORD(v68) = a4;
  v67 = a1;
  v17 = a5;
  v18 = a4;
  if ( a4
    || (*(_BYTE *)(W32GetUserSessionState(a1, a2) + 15348) & 0x10) == 0
    || ((_BYTE)v17 != 9 || (a6 & 1) != 0) && ((_BYTE)v17 != 27 || (a6 & 2) != 0) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056) )
    {
      if ( !v18 && !*(_QWORD *)(W32GetUserSessionState(v25, v24) + 20056) )
      {
        v59 = *(_DWORD **)(W32GetUserSessionState(v57, v56) + 21040);
        if ( ((*v59 & 0x2000) != 0 || (**(_DWORD **)(W32GetUserSessionState(v59, v58) + 21040) & 0x4000) != 0)
          && (unsigned __int8)(v17 + 83) <= 6u )
        {
          PostShellHookMessagesEx((LastWokenThread *)0xC, (unsigned __int64)(unsigned __int16)(v17 - 165) << 16);
        }
      }
      return 0LL;
    }
    v26 = *(struct tagTHREADINFO ***)(W32GetUserSessionState(v25, v24) + 20056);
    v62 = v17;
    v29 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 20056);
    v30 = *(_QWORD *)(v29 + 48);
    if ( *(_QWORD *)(W32GetUserSessionState(v29, v31) + 20072)
      && (UserSessionState = W32GetUserSessionState(v33, v32),
          (unsigned __int8)IsKeyboardDelegationEnabledForThread(*(_QWORD *)(UserSessionState + 20072)))
      || (v35 = W32GetUserSessionState(v33, v32),
          (unsigned __int8)IsKeyboardDelegationEnabledForThread(*(_QWORD *)(*(_QWORD *)(v35 + 20056) + 120LL))) )
    {
      KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
      if ( KeyboardDelegationTargetQ )
      {
        v30 = *(_QWORD *)(KeyboardDelegationTargetQ + 48);
        v26 = (struct tagTHREADINFO **)KeyboardDelegationTargetQ;
      }
    }
    v37 = PtiKbdFromQ((__int64)v26);
    if ( (unsigned int)HasHidTable(v37)
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v26) + 456) + 824LL) + 100LL) & 0x20) != 0 )
    {
      v39 = PtiKbdFromQ((__int64)v26);
      if ( !(unsigned int)HasHidTable(v39)
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v26) + 456) + 824LL) + 100LL) & 0x400) == 0
        || (unsigned __int8)(v17 + 90) > 0x11u )
      {
        return 1LL;
      }
    }
    else if ( (_BYTE)v17 == 0xE7 && (a8 & 0x1000) != 0 )
    {
      v40 = 0;
      v41 = (unsigned int)v17 | (a7 << 16);
      v62 = v17 | (a7 << 16);
LABEL_23:
      v42 = ((a9 | v40) << 16) | 1;
      if ( v30 )
      {
        v43 = a15;
        if ( *(_DWORD *)(v30 + 24) == a15 )
        {
          v38 = 65531LL;
          if ( ((a15 - 256) & 0xFFFB) == 0
            && *(_QWORD *)(v30 + 32) == (unsigned int)v41
            && !IsProcessedByInputService(v30) )
          {
            if ( *(_WORD *)(v30 + 42) == HIWORD(v42) )
            {
              if ( (unsigned int)GetKeyboardInputRoutingPolicy(v41) == 1 )
              {
                LOBYTE(v44) = v67 != 0;
                LOBYTE(v61) = 1;
                LODWORD(v60) = a12;
                CKeyboardProcessor::ForwardInputToISM(v44, v40, a8, a10, a13, v60, v61, a14, a16);
              }
              *(_QWORD *)(v30 + 40) = (HIWORD(v42) << 16) | (unsigned __int16)(*(_WORD *)(v30 + 40) + 1);
              WakeSomeone((struct tagQ *)v26, 0LL, v43, (struct tagQMSG *)v30);
              return 0LL;
            }
            v18 = v68;
          }
        }
      }
      v45 = (ULONG *)a11;
      if ( (unsigned __int8)(v17 + 90) > 0x11u || v18 || !v26 )
      {
        goto LABEL_46;
      }
      if ( (unsigned __int8)(v17 + 83) <= 2u )
      {
        AppcommandQueue = GetAppcommandQueue(v41, v38);
        if ( AppcommandQueue )
        {
          MouseKeyFlags = GetMouseKeyFlags((__int64)AppcommandQueue);
          PostShellHookMessagesEx(
            (LastWokenThread *)0xC,
            ((unsigned __int64)(unsigned __int16)(v17 - 165) << 16) | MouseKeyFlags);
        }
      }
      else
      {
        PostEventMessageEx(v26[15], (struct tagQ *)v26, 0xFu, 0LL, 0, 0LL, v17, (ULONG *)a11);
      }
      v48 = PtiKbdFromQ((__int64)v26);
      if ( !(unsigned int)HasHidTable(v48)
        || (v41 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v26) + 456) + 824LL) + 100LL),
            (v41 & 0x20) == 0) )
      {
LABEL_46:
        KeyboardInputRoutingPolicy = GetKeyboardInputRoutingPolicy(v41);
        v52 = a14;
        v53 = a13;
        v54 = a12;
        if ( KeyboardInputRoutingPolicy == 1 )
        {
          LOBYTE(v51) = v67 != 0;
          LOBYTE(v61) = 1;
          LODWORD(v60) = a12;
          CKeyboardProcessor::ForwardInputToISM(v51, v40, a8, a10, a13, v60, v61, a14, a16);
        }
        PostPendingMouseMove((__int64)v26);
        v55 = a15;
        *(_QWORD *)v65 = v26;
        *(_QWORD *)v64 = 0LL;
        memset(v63, 0, sizeof(v63));
        LODWORD(v68) = 0;
        if ( (unsigned int)AdjustPwndPtiPqForDelegation(
                             (__int64 *)v65,
                             (__int64 *)v64,
                             &v63[1],
                             a15,
                             (struct tagINPUT_MESSAGE_SOURCE *)v45,
                             v63,
                             &v68) )
        {
          PostInputMessage(
            (struct tagQ *)v26,
            0LL,
            v55,
            v62,
            v42,
            v54,
            0LL,
            v52,
            0,
            v45,
            v53,
            0LL,
            v63[0],
            v68,
            *(__int64 *)&v63[1],
            a17);
        }
        return 0LL;
      }
      return 1LL;
    }
    v40 = a7;
    v41 = (unsigned int)v17;
    goto LABEL_23;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056) )
  {
    v21 = *(struct tagQ **)(W32GetUserSessionState(v20, v19) + 20056);
  }
  else
  {
    v21 = *(struct tagQ **)(*(_QWORD *)(W32GetUserSessionState(v20, v19) + 19840) + 464LL);
  }
  ++*((_DWORD *)v21 + 140);
  v22 = PtiCurrent();
  v66[0] = *((_QWORD *)v22 + 47);
  *((_QWORD *)v22 + 47) = v66;
  v66[2] = UnlockQueue;
  v66[1] = v21;
  xxxNextWindow(v21, v17);
  PopAndFreeW32ThreadLock((__int64)v66, v23);
  return 0LL;
}
