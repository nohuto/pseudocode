/*
 * XREFs of NtUserGetCursorPos
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxGetCursorPos@@YAHV?$UserModePointer@UtagPOINT@@@@K@Z
 */

LOGICAL NtUserGetCursorPos(PPOINT Point, ULONG CursorPosType)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterSharedCrit(0LL, 1LL);
  LODWORD(Point) = xxxGetCursorPos((unsigned __int64)Point, CursorPosType);
  UserSessionSwitchLeaveCrit(v5, v4);
  return (unsigned int)Point;
}
