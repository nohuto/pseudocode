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

void __fastcall FreeQEntry(__int64 a1, __int64 a2)
{
  struct tagQMSG *v2; // rbx
  __int64 v3; // rax
  unsigned int v4; // eax
  unsigned int v5; // eax
  __int64 UserSessionState; // rax

  v2 = (struct tagQMSG *)a1;
  if ( (*(_DWORD *)(a1 + 100) & 8) != 0 && !*(_DWORD *)(a1 + 96) )
  {
    if ( (v4 = *(_DWORD *)(a1 + 24), v4 >= 0x241) && v4 <= 0x244
      || (v5 = v4 - 581, v5 <= 0x12) && (a1 = 507647LL, _bittest((const int *)&a1, v5)) )
    {
      UserSessionState = W32GetUserSessionState(a1, a2);
      CTouchProcessor::UnreferenceMsgDataExternal(
        *(_QWORD *)(UserSessionState + 3248),
        *((_QWORD *)v2 + 5),
        2LL,
        (__int64)v2);
    }
  }
  v3 = W32GetUserSessionState(a1, a2);
  Win32FreeToPagedLookasideList(*(_QWORD *)(v3 + 17912), (__int64)v2);
}
