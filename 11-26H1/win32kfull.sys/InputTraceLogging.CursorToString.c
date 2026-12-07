/*
 * XREFs of ?CursorToString@InputTraceLogging@@CAPEBDPEAUtagCURSOR@@@Z
 * Callers:
 *     ?SetCursorImage@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@0IW4CursorImageReason@12@KK@Z
 *     ?SetQueueCursor@Cursor@InputTraceLogging@@SAXPEAUtagQ@@PEAUtagCURSOR@@@Z
 * Callees:
 *     ?CurIndexName@InputTraceLogging@@CAPEBDI@Z
 */

const char *__fastcall InputTraceLogging::CursorToString(struct tagCURSOR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 i; // rdi

  v4 = 0;
  if ( !a1 )
  {
    return "Empty";
  }
  for ( i = 0LL; i < 10488; i += 552LL )
  {
    if ( *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2, a3, a4) + i + 23048) == a1 )
    {
      return InputTraceLogging::CurIndexName(v4);
    }
    ++v4;
  }
  return "Custom";
}
