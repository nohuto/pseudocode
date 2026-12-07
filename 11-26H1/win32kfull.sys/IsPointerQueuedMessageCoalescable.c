/*
 * XREFs of ?IsPointerQueuedMessageCoalescable@@YAHPEAUtagQ@@PEAUtagQMSG@@KK_KK@Z
 * Callers:
 *     EditionIsPointerQueuedMessageCoalescable
 * Callees:
 *     IsPointerInputMessageWithState
 */

__int64 __fastcall IsPointerQueuedMessageCoalescable(
        struct tagQ *a1,
        struct tagQMSG *a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  __int64 v8; // rbx
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  int FrameIdFromPointerMsgId; // eax
  int v16; // eax
  bool v17; // zf

  if ( a2 )
  {
    v8 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v8 = *((_QWORD *)a1 + 6);
  }
  while ( v8 )
  {
    v9 = *(_DWORD *)(v8 + 24);
    if ( v9 == 512 )
    {
      v16 = *(_DWORD *)(v8 + 144);
      switch ( v16 )
      {
        case 4:
          v17 = a6 == 2;
LABEL_14:
          if ( v17 )
          {
            goto LABEL_16;
          }
          break;
        case 8:
          v17 = a6 == 3;
          goto LABEL_14;
        case 16:
          v17 = a6 == 5;
          goto LABEL_14;
      }
      if ( *(_DWORD *)(v8 + 148) == 4 )
      {
        goto LABEL_16;
      }
    }
    if ( !IsPointerInputMessageWithState(v9) )
    {
      return 0LL;
    }
    if ( *(_QWORD *)(v8 + 40) == a5 )
    {
      return 1LL;
    }
    UserSessionState = W32GetUserSessionState(v11, v10, v12);
    FrameIdFromPointerMsgId = CTouchProcessor::GetFrameIdFromPointerMsgId(
                                *(_QWORD *)(UserSessionState + 3248),
                                *(_QWORD *)(v8 + 40));
    if ( FrameIdFromPointerMsgId != a3 && FrameIdFromPointerMsgId != a4 )
    {
      return 0LL;
    }
LABEL_16:
    v8 = *(_QWORD *)(v8 + 8);
  }
  return 0LL;
}
