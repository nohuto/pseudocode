/*
 * XREFs of QueueShutdownData
 * Callers:
 *     ?xxxDestroyWindow_Prologue@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@PEAHPEA_N@Z
 *     NtUserShutdownBlockReasonCreate
 *     xxxSetInformationThread
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

int __fastcall QueueShutdownData(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rsi
  char v17; // di
  char v18; // bl
  __int64 v19; // rax
  __int64 v20; // rax

  UserSessionState = (unsigned int *)W32GetUserSessionState(a1, a2, a3, a4);
  if ( *((_QWORD *)UserSessionState + 8077) )
  {
    if ( a1 == *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20288)
      || a1 == 0xFFFF
      || (v15 = ValidateHwndEx(a1, 0LL, 0LL), v16 = v15, v17 = 1, v15)
      && (v12 = *(_QWORD *)(v15 + 40), *(_DWORD *)(v12 + 236) == 1)
      && (*(_BYTE *)(v12 + 232) & 0x40) == 0 )
    {
      v20 = W32GetUserSessionState(v12, v11, v13, v14);
      LODWORD(UserSessionState) = PostEventMessageEx(
                                    *(struct tagTHREADINFO **)(*(_QWORD *)(v20 + 64616) + 16LL),
                                    *(struct tagQ **)(*(_QWORD *)(*(_QWORD *)(v20 + 64616) + 16LL) + 464LL),
                                    19LL,
                                    *(struct tagWND **)(v20 + 64616),
                                    0x4Au,
                                    a2,
                                    a1,
                                    0LL);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v17 = 0;
      }
      UserSessionState = &WPP_RECORDER_INITIALIZED;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v13, v14);
        LODWORD(UserSessionState) = WPP_RECORDER_AND_TRACE_SF_q(
                                      WPP_GLOBAL_Control->Logger,
                                      v17,
                                      v18,
                                      *(void **)(v19 + 70528),
                                      4u,
                                      0xBu,
                                      0x1Eu,
                                      (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
                                      v16);
      }
    }
  }
  return (int)UserSessionState;
}
