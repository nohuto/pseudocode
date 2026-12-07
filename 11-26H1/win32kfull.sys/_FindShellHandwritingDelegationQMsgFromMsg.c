/*
 * XREFs of ?_FindShellHandwritingDelegationQMsgFromMsg@@YAHQEAUtagTHREADINFO@@QEAUtagMSG@@PEAPEAUtagQMSG@@@Z
 * Callers:
 *     ?_HandleShellHandwritingDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qDqq
 */

__int64 __fastcall _FindShellHandwritingDelegationQMsgFromMsg(
        struct tagTHREADINFO *const a1,
        struct tagMSG *const a2,
        struct tagQMSG **a3)
{
  __int64 *i; // r9
  char v5; // r14
  char v6; // r15
  __int64 UserSessionState; // rax
  __int64 v8; // [rsp+20h] [rbp-58h]
  __int64 v9; // [rsp+28h] [rbp-50h]
  __int64 v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+38h] [rbp-40h]

  for ( i = *(__int64 **)(*((_QWORD *)a1 + 58) + 40LL); ; i = (__int64 *)*i )
  {
    if ( !i )
    {
LABEL_15:
      v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3);
        WPP_RECORDER_AND_TRACE_SF_qDqq(
          WPP_GLOBAL_Control->Logger,
          v5,
          v6,
          *(void **)(UserSessionState + 70528),
          v8,
          v9,
          v10,
          v11);
      }
      return 0LL;
    }
    if ( LODWORD(a2->hwnd) == *((_DWORD *)i + 4)
      && *((_DWORD *)i + 6) == a2->message
      && i[4] == a2->wParam
      && i[8] == a2->lParam
      && *((_DWORD *)i + 12) == a2->time
      && *((_DWORD *)i + 13) == a2->pt.x
      && *((_DWORD *)i + 14) == a2->pt.y )
    {
      break;
    }
    if ( _bittest((const signed __int32 *)i + 25, 8u) )
    {
      goto LABEL_15;
    }
  }
  if ( !_bittest((const signed __int32 *)i + 25, 8u) )
  {
    i = (__int64 *)*i;
  }
  *a3 = (struct tagQMSG *)i;
  return 1LL;
}
