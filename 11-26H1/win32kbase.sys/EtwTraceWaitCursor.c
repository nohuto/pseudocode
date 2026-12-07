/*
 * XREFs of EtwTraceWaitCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwpGetWaitCursorType@@YAKQEAUtagCURSOR@@@Z
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     PtiMouseFromQ
 *     W32GetCurrentWin32kSessionId
 */

char __fastcall EtwTraceWaitCursor(struct tagCURSOR *a1, struct tagCURSOR *a2)
{
  _UNKNOWN **v2; // rax
  int WaitCursorType; // esi
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  PETHREAD *v21; // rax
  PETHREAD *v22; // rdi
  unsigned int ThreadId; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  unsigned int v31; // r14d
  char CurrentWin32kSessionId; // di
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 UserSessionState; // rax
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  v2 = &retaddr;
  if ( (W32kEtwEnabledKeyword & 0x8000000000040000uLL) != 0 )
  {
    LOBYTE(v2) = byte_1402ABDF8 - 1;
    if ( (unsigned __int8)(byte_1402ABDF8 - 1) > 2u && (qword_1402ABDE0 & 0x8000000000040000uLL) != 0 )
    {
      LOBYTE(v2) = 0;
      if ( (qword_1402ABDE8 & 0x8000000000040000uLL) == qword_1402ABDE8 )
      {
        WaitCursorType = EtwpGetWaitCursorType(a2, (__int64)a2, 0x8000000000040000uLL);
        v7 = EtwpGetWaitCursorType(a1, v5, v6);
        if ( WaitCursorType == *(_DWORD *)(W32GetUserSessionState(v9, v8, v10) + 37528) )
        {
          if ( WaitCursorType )
          {
            if ( WaitCursorType != v7 )
            {
              v31 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
                  - *(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 37532);
              if ( v31 >= 0xC8 && (Microsoft_Windows_Win32kEnableBits & 0x40) != 0 )
              {
                CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
                v36 = *(_DWORD *)(W32GetUserSessionState(v34, v33, v35) + 37540);
                UserSessionState = W32GetUserSessionState(v38, v37, v39);
                McTemplateK0qqqqq_EtwWriteTransfer(
                  v41,
                  (const EVENT_DESCRIPTOR *)"#",
                  v42,
                  *(_DWORD *)(UserSessionState + 37536),
                  v36,
                  CurrentWin32kSessionId,
                  WaitCursorType,
                  v31);
              }
            }
          }
        }
        *(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 37528) = v7;
        if ( v7 )
        {
          *(_DWORD *)(W32GetUserSessionState(v15, v14, v16) + 37532) = (SharedUserData.TickCountQuad
                                                                      * SharedUserData.TickCountMultiplier) >> 24;
        }
        if ( *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 20344)
          && (v20 = W32GetUserSessionState(v18, v17, v19),
              v21 = (PETHREAD *)PtiMouseFromQ(*(_QWORD *)(v20 + 20344)),
              (v22 = v21) != 0LL) )
        {
          ThreadId = (unsigned int)PsGetThreadId(*v21);
          *(_DWORD *)(W32GetUserSessionState(v25, v24, v26) + 37536) = ThreadId;
          v27 = *((_DWORD *)v22[57] + 14);
          v2 = (_UNKNOWN **)W32GetUserSessionState(v29, v28, v30);
          *((_DWORD *)v2 + 9385) = v27;
        }
        else
        {
          *(_DWORD *)(W32GetUserSessionState(v18, v17, v19) + 37536) = 0;
          v2 = (_UNKNOWN **)W32GetUserSessionState(v44, v43, v45);
          *((_DWORD *)v2 + 9385) = 0;
        }
      }
    }
  }
  return (char)v2;
}
