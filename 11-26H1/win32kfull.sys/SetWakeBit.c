/*
 * XREFs of SetWakeBit
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?GetRawInputBuffer_NoUserCrit@@YAIPEAUtagTHREADINFO@@PEAUtagRAWINPUT@@PEAII@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ?SenderDied@@YAXPEAUtagSMS@@@Z
 *     ?SetMiPWakeBit@@YAXPEAUtagTHREADINFO@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     ?WakeSomeoneAfterUnlockingOrUndeferring@@YAXPEAUtagQMSG@@@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _DelegateCapturePointers
 *     _PostThreadMessageEx
 *     _ReplyMessage
 *     ClearSendMessages
 *     IPostQuitMessage
 *     SendMsgCleanup
 *     xxxCancelTrackingForThread
 *     xxxInterSendMsgEx
 *     xxxProcessEventMessage
 *     xxxReceiverDied
 *     xxxSystemTimerProc
 * Callees:
 *     EditionUpdateRawMouseMode
 */

int __fastcall SetWakeBit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v6; // rax
  __int64 *v7; // rdi
  __int64 v8; // rdx
  __int64 UserSessionState; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9

  v4 = a2;
  LODWORD(v6) = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0);
  if ( (v6 & 1) == 0 )
  {
    v7 = (__int64 *)(a1 + 464);
    if ( (a2 & 6) != 0 )
    {
      *(_QWORD *)(*v7 + 112) = a1;
      EditionUpdateRawMouseMode(*v7, a2, a3, a4);
    }
    if ( (v4 & 2) != 0 )
    {
      CaptureLogicalCursorPosToQMouseMove(*v7);
    }
    if ( (v4 & 0x401) != 0 )
    {
      *(_QWORD *)(*v7 + 120) = a1;
    }
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 480) + 8LL), v4);
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 480) + 4LL), v4);
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    if ( (v4 & 0x1C07) != 0 )
    {
      v12 = *(_QWORD *)(a1 + 456);
      if ( (*(_DWORD *)(v12 + 12) & 0x400000) != 0 )
      {
        if ( (v4 & 2) == 0
          || (v14 = *(_QWORD *)(W32GetUserSessionState(v12, v8, v10, v11) + 21040),
              *(_DWORD *)(v14 + 4960) != *(_DWORD *)(UserSessionState + 37392))
          || *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13, v15, v16) + 21040) + 4964LL) != *(_DWORD *)(UserSessionState + 37396) )
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 456) + 12LL) &= ~0x400000u;
          ForegroundBoost::SetForegroundPriority(a1, 1LL, 8LL);
        }
      }
    }
    v6 = *(_QWORD *)(a1 + 480);
    if ( (*(_DWORD *)(v6 + 16) & v4) != 0 )
    {
      LODWORD(v6) = KeSetEvent(*(PRKEVENT *)(a1 + 760), 2, 0);
    }
  }
  return v6;
}
