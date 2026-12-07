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
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // bp
  char v14; // bl
  __int64 UserSessionState; // rax
  char v16; // bp
  char v17; // r14
  __int64 v18; // rbx
  __int64 v19; // rax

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
              || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v13 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v14 = 0;
            }
            if ( v13 || v14 )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11, v12);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v13,
                v14,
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
            || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v16 = 0;
          }
          v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v18 = *(_QWORD *)(a4 + 16);
            v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11, v12);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v16,
              v17,
              *(void **)(v19 + 70528),
              3u,
              4u,
              0xBu,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
              v18);
          }
          *(_QWORD *)(a4 + 16) = 0LL;
        }
      }
    }
  }
  xxxMinMaximizeEx(a1, a2, v5 | 1, (struct tagMONITOR **)a4);
}
