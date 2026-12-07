/*
 * XREFs of ?FixupCursorForMonitor@@YAPEAUtagCURSOR@@PEAU1@@Z
 * Callers:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 *     zzzUpdateCursorImage
 * Callees:
 *     ?GetCurrentCursorSize@CCursorSizes@@QEBAIXZ
 */

struct tagCURSOR *__fastcall FixupCursorForMonitor(struct tagCURSOR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagCURSOR *v4; // rbx
  __int64 v5; // rdi
  int v6; // esi
  __int64 UserSessionState; // rax
  int CurrentCursorSize; // eax
  __int64 v9; // r9
  int v10; // r10d
  int v11; // r8d
  int v12; // ecx
  __int64 v13; // rax
  int v14; // edx

  v4 = a1;
  if ( a1 )
  {
    v5 = 0LL;
    v6 = 0x7FFFFFFF;
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    CurrentCursorSize = CCursorSizes::GetCurrentCursorSize(*(CCursorSizes **)(UserSessionState + 37520));
    v9 = *((_QWORD *)v4 + 6);
    v10 = CurrentCursorSize;
    if ( v9 )
    {
      do
      {
        v11 = v6;
        v12 = *(_DWORD *)(v9 + 76) - v10;
        v13 = v9;
        v9 = *(_QWORD *)(v9 + 40);
        v14 = -v12;
        if ( v12 > 0 )
        {
          v14 = v12;
        }
        if ( v14 < v6 )
        {
          v6 = v14;
        }
        if ( v14 >= v11 )
        {
          v13 = v5;
        }
        v5 = v13;
      }
      while ( v9 );
      if ( v13 )
      {
        return (struct tagCURSOR *)v13;
      }
    }
  }
  return v4;
}
