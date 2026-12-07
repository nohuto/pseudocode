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
        int a1,
        int a2,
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
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  struct tagQ *v22; // rdi
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rdx
  int v25; // edx
  int v26; // ecx
  __int64 v27; // r8
  struct tagTHREADINFO **v28; // rdi
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rsi
  int v34; // edx
  __int64 v35; // r8
  int v36; // edx
  int v37; // ecx
  __int64 v38; // r8
  __int64 UserSessionState; // rax
  __int64 v40; // rax
  __int64 KeyboardDelegationTargetQ; // rax
  __int64 v42; // rax
  int v43; // edx
  __int64 v44; // r8
  __int64 v45; // rax
  unsigned __int16 v46; // r12
  __int64 v47; // rcx
  int v48; // r15d
  unsigned int v49; // r13d
  __int64 v50; // rcx
  ULONG *v51; // r13
  struct tagQ *AppcommandQueue; // rax
  unsigned __int16 MouseKeyFlags; // ax
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rax
  int KeyboardInputRoutingPolicy; // eax
  __int64 v59; // rcx
  __int64 v60; // rbx
  __int64 v61; // rsi
  int v62; // r14d
  unsigned int v63; // r12d
  int v64; // edx
  int v65; // ecx
  __int64 v66; // r8
  int v67; // edx
  _DWORD *v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  unsigned __int64 v71; // [rsp+30h] [rbp-91h]
  unsigned __int64 v72; // [rsp+38h] [rbp-89h]
  unsigned int v73; // [rsp+88h] [rbp-39h]
  int v74[3]; // [rsp+8Ch] [rbp-35h] BYREF
  int v75[2]; // [rsp+98h] [rbp-29h] BYREF
  int v76[2]; // [rsp+A0h] [rbp-21h] BYREF
  _QWORD v77[10]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v79; // [rsp+120h] [rbp+5Fh] BYREF

  LODWORD(v79) = a4;
  v17 = a5;
  v18 = a4;
  if ( a4
    || (*(_BYTE *)(W32GetUserSessionState(a1, a2, a3) + 15348) & 0x10) == 0
    || ((_BYTE)v17 != 9 || (a6 & 1) != 0) && ((_BYTE)v17 != 27 || (a6 & 2) != 0) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056) )
    {
      if ( !v18 && !*(_QWORD *)(W32GetUserSessionState(v26, v25, v27) + 20056) )
      {
        v68 = *(_DWORD **)(W32GetUserSessionState(v65, v64, v66) + 21040);
        if ( ((*v68 & 0x2000) != 0
           || (**(_DWORD **)(W32GetUserSessionState((_DWORD)v68, v67, v69) + 21040) & 0x4000) != 0)
          && (unsigned __int8)(v17 + 83) <= 6u )
        {
          PostShellHookMessagesEx(
            (LastWokenThread *)0xC,
            (unsigned __int64)(unsigned __int16)(v17 - 165) << 16,
            v69,
            v70);
        }
      }
      return 0LL;
    }
    v28 = *(struct tagTHREADINFO ***)(W32GetUserSessionState(v26, v25, v27) + 20056);
    v73 = v17;
    v32 = *(_QWORD *)(W32GetUserSessionState(v30, v29, v31) + 20056);
    v33 = *(_QWORD *)(v32 + 48);
    if ( *(_QWORD *)(W32GetUserSessionState(v32, v34, v35) + 20072)
      && (UserSessionState = W32GetUserSessionState(v37, v36, v38),
          (unsigned __int8)IsKeyboardDelegationEnabledForThread(*(_QWORD *)(UserSessionState + 20072)))
      || (v40 = W32GetUserSessionState(v37, v36, v38),
          (unsigned __int8)IsKeyboardDelegationEnabledForThread(*(_QWORD *)(*(_QWORD *)(v40 + 20056) + 120LL))) )
    {
      KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
      if ( KeyboardDelegationTargetQ )
      {
        v33 = *(_QWORD *)(KeyboardDelegationTargetQ + 48);
        v28 = (struct tagTHREADINFO **)KeyboardDelegationTargetQ;
      }
    }
    v42 = PtiKbdFromQ((__int64)v28);
    if ( (unsigned int)HasHidTable(v42)
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v28) + 456) + 824LL) + 100LL) & 0x20) != 0 )
    {
      v45 = PtiKbdFromQ((__int64)v28);
      if ( !(unsigned int)HasHidTable(v45)
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v28) + 456) + 824LL) + 100LL) & 0x400) == 0
        || (unsigned __int8)(v17 + 90) > 0x11u )
      {
        return 1LL;
      }
    }
    else if ( (_BYTE)v17 == 0xE7 && (a8 & 0x1000) != 0 )
    {
      v46 = 0;
      v47 = (unsigned int)v17 | (a7 << 16);
      v73 = v17 | (a7 << 16);
LABEL_23:
      v48 = ((a9 | v46) << 16) | 1;
      if ( v33 )
      {
        v49 = a15;
        if ( *(_DWORD *)(v33 + 24) == a15 )
        {
          v43 = 65531;
          if ( ((a15 - 256) & 0xFFFB) == 0
            && *(_QWORD *)(v33 + 32) == (unsigned int)v47
            && !IsProcessedByInputService(v33) )
          {
            if ( *(_WORD *)(v33 + 42) == HIWORD(v48) )
            {
              if ( (unsigned int)GetKeyboardInputRoutingPolicy(v47) == 1 )
              {
                LOBYTE(v50) = a1 != 0;
                LOBYTE(v72) = 1;
                LODWORD(v71) = a12;
                CKeyboardProcessor::ForwardInputToISM(v50, v46, a8, a10, a13, v71, v72, a14, a16);
              }
              *(_QWORD *)(v33 + 40) = (HIWORD(v48) << 16) | (unsigned __int16)(*(_WORD *)(v33 + 40) + 1);
              WakeSomeone((struct tagQ *)v28, 0LL, v49, (struct tagQMSG *)v33);
              return 0LL;
            }
            v18 = v79;
          }
        }
      }
      v51 = (ULONG *)a11;
      if ( (unsigned __int8)(v17 + 90) > 0x11u || v18 || !v28 )
      {
        goto LABEL_46;
      }
      if ( (unsigned __int8)(v17 + 83) <= 2u )
      {
        AppcommandQueue = GetAppcommandQueue(v47, v43, v44);
        if ( AppcommandQueue )
        {
          MouseKeyFlags = GetMouseKeyFlags((__int64)AppcommandQueue);
          PostShellHookMessagesEx(
            (LastWokenThread *)0xC,
            ((unsigned __int64)(unsigned __int16)(v17 - 165) << 16) | MouseKeyFlags,
            v54,
            v55);
        }
      }
      else
      {
        PostEventMessageEx(v28[15], (struct tagQ *)v28, 15LL, 0LL, 0, 0LL, v17, (ULONG *)a11);
      }
      v56 = PtiKbdFromQ((__int64)v28);
      if ( !(unsigned int)HasHidTable(v56)
        || (v47 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v28) + 456) + 824LL) + 100LL),
            (v47 & 0x20) == 0) )
      {
LABEL_46:
        KeyboardInputRoutingPolicy = GetKeyboardInputRoutingPolicy(v47);
        v60 = a14;
        v61 = a13;
        v62 = a12;
        if ( KeyboardInputRoutingPolicy == 1 )
        {
          LOBYTE(v59) = a1 != 0;
          LOBYTE(v72) = 1;
          LODWORD(v71) = a12;
          CKeyboardProcessor::ForwardInputToISM(v59, v46, a8, a10, a13, v71, v72, a14, a16);
        }
        PostPendingMouseMove((__int64)v28);
        v63 = a15;
        *(_QWORD *)v76 = v28;
        *(_QWORD *)v75 = 0LL;
        memset(v74, 0, sizeof(v74));
        LODWORD(v79) = 0;
        if ( (unsigned int)AdjustPwndPtiPqForDelegation(
                             (__int64 *)v76,
                             (__int64 *)v75,
                             &v74[1],
                             a15,
                             (struct tagINPUT_MESSAGE_SOURCE *)v51,
                             v74,
                             &v79) )
        {
          PostInputMessage(
            (struct tagQ *)v28,
            0LL,
            v63,
            v73,
            v48,
            v62,
            0LL,
            v60,
            0,
            v51,
            v61,
            0LL,
            v74[0],
            v79,
            *(__int64 *)&v74[1],
            a17);
        }
        return 0LL;
      }
      return 1LL;
    }
    v46 = a7;
    v47 = (unsigned int)v17;
    goto LABEL_23;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056) )
  {
    v22 = *(struct tagQ **)(W32GetUserSessionState(v20, v19, v21) + 20056);
  }
  else
  {
    v22 = *(struct tagQ **)(*(_QWORD *)(W32GetUserSessionState(v20, v19, v21) + 19840) + 464LL);
  }
  ++*((_DWORD *)v22 + 140);
  v23 = PtiCurrent();
  v77[0] = *((_QWORD *)v23 + 47);
  *((_QWORD *)v23 + 47) = v77;
  v77[2] = UnlockQueue;
  v77[1] = v22;
  xxxNextWindow(v22, v17);
  PopAndFreeW32ThreadLock((__int64)v77, v24);
  return 0LL;
}
