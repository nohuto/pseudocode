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

__int64 __fastcall UnlinkSendListSms(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  void *v12; // rcx
  __int64 v13; // rax
  unsigned int v15; // eax
  __int64 v16; // rbx
  __int64 UserSessionState; // rax

  v4 = *(_DWORD *)(a1 + 104);
  v6 = 576LL;
  if ( v4 >= 0x240 )
  {
    if ( v4 <= 0x240 )
    {
      FreeTouchInputInfo(*(_QWORD *)(a1 + 96), 0LL);
    }
  }
  else if ( v4 == 281 )
  {
    FreeGestureInfo(*(_QWORD *)(a1 + 96), 0LL);
  }
  if ( (*(_DWORD *)(a1 + 84) & 0x200) == 0 )
  {
    v15 = *(_DWORD *)(a1 + 104);
    if ( v15 < 0x241 || v15 > 0x244 )
    {
      if ( v15 >= 0x245 )
      {
        if ( v15 > 0x257 || v15 == 589 || v15 == 595 )
        {
          goto LABEL_5;
        }
      }
      else if ( v15 != 528 || *(_WORD *)(a1 + 88) != 582 )
      {
        goto LABEL_5;
      }
    }
    v16 = *(_QWORD *)(a1 + 96);
    UserSessionState = W32GetUserSessionState(v6, a2, a3, a4);
    CTouchProcessor::UnreferenceMsgDataExternal(*(_QWORD *)(UserSessionState + 3248), v16, 6LL, a1);
  }
LABEL_5:
  v7 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v8 = *(_QWORD **)(a1 + 8), *v8 != a1) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  HMAssignmentUnlock(a1 + 112);
  v12 = *(void **)(a1 + 120);
  if ( v12 && (*(_DWORD *)(a1 + 84) & 0x40000) == 0 )
  {
    Win32FreePool(v12);
  }
  v13 = W32GetUserSessionState(v12, v9, v10, v11);
  return Win32FreeToPagedLookasideList(*(_QWORD *)(v13 + 70456), a1);
}
