/*
 * XREFs of ZombieCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?UnlinkCursor@@YAXPEAUtagCURSOR@@@Z
 */

__int64 __fastcall ZombieCursor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  __int64 v6; // rsi
  __int64 UserSessionState; // rax
  __int64 v8; // rax

  if ( (*(_DWORD *)(a1 + 80) & 0x100) != 0 )
  {
    UnlinkCursor((struct tagCURSOR *)a1, a2, a3, a4);
  }
  if ( (*(_DWORD *)(a1 + 80) & 8) != 0 )
  {
    v5 = 0;
    if ( *(int *)(a1 + 88) > 0 )
    {
      v6 = 0LL;
      do
      {
        UserSessionState = W32GetUserSessionState(a1, a2, a3);
        HMChangeOwnerProcessWorker(*(_QWORD *)(*(_QWORD *)(a1 + 96) + v6), *(_QWORD *)(UserSessionState + 19840));
        ++v5;
        v6 += 8LL;
      }
      while ( v5 < *(_DWORD *)(a1 + 88) );
    }
  }
  v8 = W32GetUserSessionState(a1, a2, a3);
  return HMChangeOwnerProcessWorker(a1, *(_QWORD *)(v8 + 19840));
}
