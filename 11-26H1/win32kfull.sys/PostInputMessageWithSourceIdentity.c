/*
 * XREFs of ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 * Callers:
 *     ?PostButtonUpToWindowForIntercept@@YAXPEAUtagWND@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     EditionPostInputMessage
 *     EditionPostMouseMoveToQ
 *     EditionPostMouseWheelToForeground
 * Callees:
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?CleanInputMessage@@YAXIPEAUtagQMSG@@@Z
 *     ?CoalesceMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@_K@Z
 *     ?PostInputMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 *     ?PostInputMessage_PostWork@@YAXPEAUtagQ@@PEAUtagWND@@I_JPEAUtagQMSG@@AEBUPostInputOptions@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     __security_check_cookie
 *     AdjustPwndPtiPqForDelegation
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

char __fastcall PostInputMessageWithSourceIdentity(
        struct tagQ *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int64 a6,
        LARGE_INTEGER a7,
        char a8,
        __int64 a9,
        __int64 a10,
        struct PostInputOptions *a11)
{
  struct tagWND *v12; // rax
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // r9
  bool v15; // bl
  int v16; // r12d
  struct tagTHREADINFO *v17; // rax
  struct tagQ *v18; // r14
  __int64 v19; // rdi
  const struct tagQMSG *CoalesceableMouseMessage; // rax
  ULONG64 v21; // rsi
  __int64 v22; // r8
  __int64 v23; // r9
  _DWORD *v24; // rax
  __int64 v25; // rdx
  unsigned int v26; // eax
  char v27; // r12
  __int64 UserSessionState; // rax
  struct tagWND *v29; // rbx
  LARGE_INTEGER v30; // r8
  unsigned int v31; // ecx
  int v32; // edi
  __int64 v33; // r8
  __int64 v34; // r9
  struct tagINPUT_MESSAGE_SOURCE *v36; // [rsp+20h] [rbp-B1h]
  struct PostInputOptions *v37; // [rsp+28h] [rbp-A9h]
  char v38; // [rsp+70h] [rbp-61h]
  __int64 v39; // [rsp+74h] [rbp-5Dh] BYREF
  struct tagTHREADINFO *v40; // [rsp+80h] [rbp-51h] BYREF
  struct tagQ *v41; // [rsp+88h] [rbp-49h] BYREF
  struct tagWND *v42; // [rsp+90h] [rbp-41h] BYREF
  __int64 v43; // [rsp+98h] [rbp-39h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-31h]
  __int128 v45; // [rsp+A8h] [rbp-29h] BYREF
  int v46; // [rsp+B8h] [rbp-19h]

  v41 = a1;
  v44 = a4;
  v43 = a3;
  UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)&v45, a9);
  v12 = *(struct tagWND **)a11;
  v42 = v12;
  if ( v12 )
  {
    v13 = (struct tagTHREADINFO *)*((_QWORD *)v12 + 2);
  }
  else
  {
    v13 = 0LL;
  }
  v40 = v13;
  v39 = 0LL;
  if ( !(unsigned int)AdjustPwndPtiPqForDelegation(
                        (__int64 *)&v41,
                        (__int64 *)&v42,
                        &v40,
                        a2,
                        *((struct tagINPUT_MESSAGE_SOURCE **)a11 + 1),
                        &v39,
                        (_DWORD *)&v39 + 1) )
  {
    return 0;
  }
  v15 = (_DWORD)v39 != 0;
  v16 = HIDWORD(v39) != 0 ? 0x8000000 : 0;
  v17 = (struct tagTHREADINFO *)((unsigned __int64)v40 & -(__int64)((_DWORD)v39 != 0));
  v40 = v17;
  if ( a2 == 255 && (_DWORD)v39 && v17 )
  {
    return 0;
  }
  v18 = v41;
  v19 = *((_QWORD *)v41 + 6);
  if ( (*((_DWORD *)v41 + 139) & 1) != 0 )
  {
    PostUpdateKeyStateEvent((__int64)v41);
  }
  if ( (a8 & 1) != 0
    || !v19
    || (*(_DWORD *)(v19 + 100) & 2) != 0
    || a2 != 512 && a2 != 522 && a2 != 526
    || (CoalesceableMouseMessage = (const struct tagQMSG *)GetCoalesceableMouseMessage(
                                                             a2,
                                                             (__int64)&v43,
                                                             v19,
                                                             *((_QWORD *)a11 + 1),
                                                             (__int64)&v45),
        (v21 = (ULONG64)CoalesceableMouseMessage) == 0) )
  {
    v24 = AllocQEntryEx((__int64)v18 + 40, 0LL, 1LL, v14);
    v21 = (ULONG64)v24;
    if ( v24 )
    {
      *(_OWORD *)(v24 + 31) = v45;
      v24[35] = v46;
      goto LABEL_20;
    }
    return 0;
  }
  InputTraceLogging::Delivery::CoalesceMessage(CoalesceableMouseMessage);
  CleanInputMessage(a2, (struct tagQMSG *)v21);
LABEL_20:
  v25 = a6;
  v26 = *(_DWORD *)(v21 + 100) & 0xF7FFFFDF;
  *(_QWORD *)(v21 + 160) = a6;
  *(_DWORD *)(v21 + 100) = v16 | v26 | (32 * v15);
  *(_QWORD *)(v21 + 168) = *((_QWORD *)a11 + 3);
  if ( a6 )
  {
    v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a6, v22, v23);
      WPP_RECORDER_AND_TRACE_SF_qiqdd(
        WPP_GLOBAL_Control->Logger,
        v27,
        v38,
        *(void **)(UserSessionState + 70528),
        (__int64)v36,
        (__int64)v37,
        0x18u,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
      v25 = a6;
    }
  }
  v29 = v42;
  v30 = *(LARGE_INTEGER *)((char *)a11 + 16);
  if ( v42 )
  {
    v31 = *(_DWORD *)(*((_QWORD *)v42 + 5) + 288LL);
  }
  else
  {
    v31 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v18) + 456) + 268LL);
  }
  v32 = v44;
  StoreQMessage(v21, v29, a2, v43, v44, a5, v25, 0, a7, a8, *((ULONG **)a11 + 1), v31, v30, 0LL);
  InputTraceLogging::Delivery::PostInputMessage((const struct tagQMSG *)v21, v18, v33, v34);
  PostInputMessage_PostWork(v18, v29, a2, v32, (struct tagQMSG *)v21, a11);
  WakeSomeone(v18, v40, a2, (struct tagQMSG *)v21);
  return 1;
}
