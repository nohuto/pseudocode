/*
 * XREFs of DestroyThreadsMessages
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 *     ?RemoveQMsgFromDeferList@@YAXPEAUtagMLIST@@PEAUtagQMSG@@@Z
 *     DelQEntry
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall DestroyThreadsMessages(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagMLIST *v4; // r14
  __int64 v6; // rbx
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 v11; // r9
  char v12; // bp
  char v13; // si
  __int64 UserSessionState; // rax
  __int64 v15; // rdi
  struct tagQMSG *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9

  v4 = (struct tagMLIST *)(a1 + 5);
  v6 = a1[5];
  if ( v6 )
  {
    do
    {
      v9 = *(_QWORD *)v6;
      if ( *(_QWORD *)(v6 + 104) == a2 )
      {
        v10 = a1[13];
        if ( v10 == v6 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
            || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v12 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v13 = 0;
          }
          if ( v12 || v13 )
          {
            UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, a3);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v12,
              v13,
              *(void **)(UserSessionState + 70528),
              5u,
              0x12u,
              0x19u,
              (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
              a1,
              v10);
          }
          a1[13] = 0LL;
        }
        CleanEventMessage((struct tagQMSG *)v6, 0LL, a3, a4);
        DelQEntry((__int64)v4, v6, 1LL, v11);
      }
      v6 = v9;
    }
    while ( v9 );
  }
  v8 = a1[8];
  if ( v8 )
  {
    do
    {
      v15 = *(_QWORD *)(v8 + 8);
      if ( *(_QWORD *)(v8 + 104) == a2 )
      {
        RemoveQMsgFromDeferList(v4, (struct tagQMSG *)v8);
        CleanEventMessage((struct tagQMSG *)v8, v16, v17, v18);
        FreeQEntry(v8, v19, v20, v21);
      }
      v8 = v15;
    }
    while ( v15 );
  }
}
