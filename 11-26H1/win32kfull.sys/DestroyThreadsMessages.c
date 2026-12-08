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

void __fastcall DestroyThreadsMessages(_QWORD *a1, __int64 a2)
{
  struct tagMLIST *v2; // r14
  __int64 v4; // rbx
  __int64 v6; // rbx
  __int64 v7; // r15
  __int64 v8; // r13
  char v9; // bp
  char v10; // si
  __int64 UserSessionState; // rax
  __int64 v12; // rdi
  struct tagQMSG *v13; // rdx
  __int64 v14; // rdx

  v2 = (struct tagMLIST *)(a1 + 5);
  v4 = a1[5];
  if ( v4 )
  {
    do
    {
      v7 = *(_QWORD *)v4;
      if ( *(_QWORD *)(v4 + 104) == a2 )
      {
        v8 = a1[13];
        if ( v8 == v4 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
            || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v9 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v10 = 0;
          }
          if ( v9 || v10 )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v9,
              v10,
              *(void **)(UserSessionState + 70528),
              5u,
              0x12u,
              0x19u,
              (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
              a1,
              v8);
          }
          a1[13] = 0LL;
        }
        CleanEventMessage((struct tagQMSG *)v4, 0LL);
        DelQEntry((__int64)v2, v4, 1);
      }
      v4 = v7;
    }
    while ( v7 );
  }
  v6 = a1[8];
  if ( v6 )
  {
    do
    {
      v12 = *(_QWORD *)(v6 + 8);
      if ( *(_QWORD *)(v6 + 104) == a2 )
      {
        RemoveQMsgFromDeferList(v2, (struct tagQMSG *)v6);
        CleanEventMessage((struct tagQMSG *)v6, v13);
        FreeQEntry(v6, v14);
      }
      v6 = v12;
    }
    while ( v12 );
  }
}
