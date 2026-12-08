/*
 * XREFs of ?SetMouseTrails@CursorApiRouter@@QEBAXI@Z
 * Callers:
 *     SetMouseTrails
 * Callees:
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 *     ?EnsureGreTrailsTimer@CursorApiRouter@@AEBAXXZ
 *     ?IsGreTrailsTimerNeeded@CursorApiRouter@@AEBA_NXZ
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 */

void __fastcall CursorApiRouter::SetMouseTrails(CursorApiRouter *this, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  CursorApiRouter *v9; // rcx
  __int64 v10; // rdx
  CursorApiRouter *v11; // rcx

  SetPointerInternal(0LL, 6LL);
  v5 = a2 - 1;
  if ( !a2 )
  {
    v5 = 0;
  }
  UserSessionState = W32GetUserSessionState(v4, v3);
  LOBYTE(v7) = 1;
  *(_DWORD *)(UserSessionState + 17304) = v5;
  SetPointerInternal(v7, 6LL);
  if ( CursorApiRouter::IsGreTrailsTimerNeeded(v9, v8) )
  {
    CursorApiRouter::EnsureGreTrailsTimer(v11, v10);
  }
  else
  {
    CursorApiRouter::DestroyGreTrailsTimerIfExists(v11);
  }
}
