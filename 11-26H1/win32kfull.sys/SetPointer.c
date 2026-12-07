/*
 * XREFs of SetPointer
 * Callers:
 *     ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 *     ChangeComposableCursor
 *     RemoteShadowStart
 *     xxxRemoteReconnect
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 */

char __fastcall SetPointer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  LOBYTE(a1) = (_DWORD)a1 != 0;
  return SetPointerInternal(a1, 6LL, a3, a4);
}
