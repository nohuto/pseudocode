/*
 * XREFs of ?FindMsgInsertionPoint@@YAPEAUtagQMSG@@QEAUtagQ@@QEAU1@_N@Z
 * Callers:
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 * Callees:
 *     IsPointerInputClientMessage
 */

struct tagQMSG *__fastcall FindMsgInsertionPoint(struct tagQ *const a1, struct tagQMSG *const a2, char a3)
{
  __int64 *i; // r14
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 UserSessionState; // rax
  __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  unsigned int FrameIdFromPointerMsgId; // ebx

  for ( i = (__int64 *)*((_QWORD *)a1 + 5); i; i = (__int64 *)*i )
  {
    if ( a3 )
    {
      v6 = *((_DWORD *)i + 25);
      if ( (v6 & 0x10) != 0 || (v6 & 0x100) != 0 )
      {
        continue;
      }
    }
    if ( *((_DWORD *)i + 12) > *((_DWORD *)a2 + 12) )
    {
      break;
    }
    if ( IsPointerInputClientMessage(*((_DWORD *)i + 6), *((unsigned int *)i + 6))
      && IsPointerInputClientMessage(*((_DWORD *)a2 + 6), v7)
      && (_DWORD)v8 != 595
      && (_DWORD)v9 != 595 )
    {
      UserSessionState = W32GetUserSessionState(v9, v8, v10, v11);
      v13 = i[5];
      v14 = *(_QWORD *)(UserSessionState + 3248);
      v19 = W32GetUserSessionState(v16, v15, v17, v18);
      FrameIdFromPointerMsgId = CTouchProcessor::GetFrameIdFromPointerMsgId(
                                  *(_QWORD *)(v19 + 3248),
                                  *((_QWORD *)a2 + 5));
      if ( (unsigned int)CTouchProcessor::GetFrameIdFromPointerMsgId(v14, v13) > FrameIdFromPointerMsgId )
      {
        break;
      }
    }
  }
  return (struct tagQMSG *)i;
}
