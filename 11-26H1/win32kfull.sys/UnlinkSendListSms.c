/*
 * XREFs of UnlinkSendListSms
 * Callers:
 *     ?SenderDied@@YAXPEAUtagSMS@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     SendMsgCleanup
 *     SuspendThreadQueue
 *     xxxInterSendMsgEx
 *     xxxReceiverDied
 * Callees:
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 */

__int64 __fastcall UnlinkSendListSms(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  void *v8; // rcx
  __int64 v9; // rax
  unsigned int v11; // eax
  __int64 v12; // rbx
  __int64 UserSessionState; // rax

  v2 = *(_DWORD *)(a1 + 104);
  v4 = 576LL;
  if ( v2 >= 0x240 )
  {
    if ( v2 <= 0x240 )
    {
      FreeTouchInputInfo(*(_QWORD *)(a1 + 96));
    }
  }
  else if ( v2 == 281 )
  {
    FreeGestureInfo(*(_QWORD *)(a1 + 96));
  }
  if ( (*(_DWORD *)(a1 + 84) & 0x200) == 0 )
  {
    v11 = *(_DWORD *)(a1 + 104);
    if ( v11 < 0x241 || v11 > 0x244 )
    {
      if ( v11 >= 0x245 )
      {
        if ( v11 > 0x257 || v11 == 589 || v11 == 595 )
        {
          goto LABEL_5;
        }
      }
      else if ( v11 != 528 || *(_WORD *)(a1 + 88) != 582 )
      {
        goto LABEL_5;
      }
    }
    v12 = *(_QWORD *)(a1 + 96);
    UserSessionState = W32GetUserSessionState(v4, a2);
    CTouchProcessor::UnreferenceMsgDataExternal(*(_QWORD *)(UserSessionState + 3248), v12, 6LL, a1);
  }
LABEL_5:
  v5 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v6 = *(_QWORD **)(a1 + 8), *v6 != a1) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  HMAssignmentUnlock(a1 + 112);
  v8 = *(void **)(a1 + 120);
  if ( v8 && (*(_DWORD *)(a1 + 84) & 0x40000) == 0 )
  {
    Win32FreePool(v8);
  }
  v9 = W32GetUserSessionState(v8, v7);
  return Win32FreeToPagedLookasideList(*(_QWORD *)(v9 + 70456), a1);
}
