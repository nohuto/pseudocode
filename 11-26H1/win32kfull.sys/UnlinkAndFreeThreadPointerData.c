/*
 * XREFs of ?UnlinkAndFreeThreadPointerData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@PEAUtagTHREADPOINTERDATA@@@Z
 * Callers:
 *     EditionUnlinkAndFreeThreadPointerData
 *     xxxCleanupThreadPointerInputInfo
 * Callees:
 *     <none>
 */

void __fastcall UnlinkAndFreeThreadPointerData(
        struct tagTHREADINPUTPOINTERLIST *a1,
        struct tagTHREADPOINTERDATA *a2,
        __int64 a3)
{
  __int64 v5; // rdx
  struct tagTHREADPOINTERDATA **v6; // rax
  __int64 UserSessionState; // rax

  v5 = *(_QWORD *)a2;
  if ( *(struct tagTHREADPOINTERDATA **)(v5 + 8) != a2
    || (v6 = (struct tagTHREADPOINTERDATA **)*((_QWORD *)a2 + 1), *v6 != a2) )
  {
    __fastfail(3u);
  }
  *v6 = (struct tagTHREADPOINTERDATA *)v5;
  *(_QWORD *)(v5 + 8) = v6;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, v5, a3);
  CTouchProcessor::UnreferenceMsgDataExternal(
    *(_QWORD *)(UserSessionState + 3248),
    *((_QWORD *)a2 + 3),
    4LL,
    (__int64)a2);
  Win32FreePool(a2);
  --*((_DWORD *)a1 + 4);
}
