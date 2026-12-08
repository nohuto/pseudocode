/*
 * XREFs of _anonymous_namespace_::xxxAwpMinMaximizeEx
 * Callers:
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall anonymous_namespace_::xxxAwpMinMaximizeEx(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  int v5; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  char v11; // bp
  char v12; // bl
  __int64 UserSessionState; // rax
  char v14; // bp
  char v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rax

  v5 = a3;
  if ( a4 )
  {
    v8 = *(_QWORD *)(a4 + 16);
    if ( v8 )
    {
      if ( (a3 & 0x20) != 0 )
      {
        v9 = HMValidateHandleNoSecure(v8, 1);
        if ( v9 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v9 + 40) + 24LL) & 8) == 0 && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 24LL) & 8) == 0 )
          {
            v5 |= 0x400u;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v11 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v12 = 0;
            }
            if ( v11 || v12 )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v11,
                v12,
                *(void **)(UserSessionState + 70528),
                5u,
                4u,
                0xAu,
                (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
            }
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v14 = 0;
          }
          v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v16 = *(_QWORD *)(a4 + 16);
            v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v14,
              v15,
              *(void **)(v17 + 70528),
              3u,
              4u,
              0xBu,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
              v16);
          }
          *(_QWORD *)(a4 + 16) = 0LL;
        }
      }
    }
  }
  xxxMinMaximizeEx(a1, a2, v5 | 1, (struct tagMONITOR **)a4);
}
