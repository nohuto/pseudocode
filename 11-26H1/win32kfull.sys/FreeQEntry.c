/*
 * XREFs of ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 * Callers:
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     DestroyThreadsMessages
 *     FindQMsg
 *     FreeMessageList
 * Callees:
 *     <none>
 */

void __fastcall FreeQEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagQMSG *v4; // rbx
  __int64 v5; // rax
  unsigned int v6; // eax
  unsigned int v7; // eax
  __int64 UserSessionState; // rax

  v4 = (struct tagQMSG *)a1;
  if ( (*(_DWORD *)(a1 + 100) & 8) != 0 && !*(_DWORD *)(a1 + 96) )
  {
    if ( (v6 = *(_DWORD *)(a1 + 24), v6 >= 0x241) && v6 <= 0x244
      || (v7 = v6 - 581, v7 <= 0x12) && (a1 = 507647LL, _bittest((const int *)&a1, v7)) )
    {
      UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
      CTouchProcessor::UnreferenceMsgDataExternal(
        *(_QWORD *)(UserSessionState + 3248),
        *((_QWORD *)v4 + 5),
        2LL,
        (__int64)v4);
    }
  }
  v5 = W32GetUserSessionState(a1, a2, a3, a4);
  Win32FreeToPagedLookasideList(*(_QWORD *)(v5 + 17912), (__int64)v4);
}
