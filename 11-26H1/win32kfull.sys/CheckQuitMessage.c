/*
 * XREFs of ?CheckQuitMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@H@Z
 * Callers:
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 * Callees:
 *     PtiKbdFromQ
 */

__int64 __fastcall CheckQuitMessage(struct tagTHREADINFO *a1, struct tagMSG *a2, unsigned int a3)
{
  WPARAM v7; // rax
  __int64 v8; // rax

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) & 0x40000000) == 0
    || *((_DWORD *)a1 + 214) )
  {
    return 0LL;
  }
  if ( a3 )
  {
    _InterlockedAnd((volatile signed __int32 *)a1 + 130, 0xBFFFFFFF);
  }
  a2->hwnd = 0LL;
  a2->message = 18;
  v7 = *((unsigned int *)a1 + 154);
  a2->lParam = 0LL;
  a2->wParam = v7;
  a2->time = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v8 = PtiKbdFromQ(*((_QWORD *)a1 + 58));
  a2->pt = (POINT)LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*(_QWORD *)(v8 + 456) + 268LL));
  EtwTraceRetrievePseudoMessage((__int64)a1, (__int64)a2, a3);
  return 1LL;
}
