/*
 * XREFs of HmgIncProcessHandleCount
 * Callers:
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetBrushOwner
 *     GreSetRegionOwner
 *     HmgSetOwner
 *     SetOrCreateRectRgnIndirectPublic
 * Callees:
 *     HmgIncProcessHandleCountEx
 */

__int64 __fastcall HmgIncProcessHandleCount(__int64 a1)
{
  int v1; // ebx
  __int64 SessionState; // rax

  v1 = a1;
  SessionState = W32GetSessionState(a1);
  return HmgIncProcessHandleCountEx(*(_DWORD **)(SessionState + 88), v1, 0);
}
