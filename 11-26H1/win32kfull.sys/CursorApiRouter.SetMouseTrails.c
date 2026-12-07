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

void __fastcall CursorApiRouter::SetMouseTrails(CursorApiRouter *this, int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 UserSessionState; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  CursorApiRouter *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  CursorApiRouter *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9

  SetPointerInternal(0LL, 6LL, a3, a4);
  v9 = a2 - 1;
  if ( !a2 )
  {
    v9 = 0;
  }
  UserSessionState = W32GetUserSessionState(v6, v5, v7, v8);
  LOBYTE(v11) = 1;
  *(_DWORD *)(UserSessionState + 17304) = v9;
  SetPointerInternal(v11, 6LL, v12, v13);
  if ( CursorApiRouter::IsGreTrailsTimerNeeded(v15, v14, v16, v17) )
  {
    CursorApiRouter::EnsureGreTrailsTimer(v19, v18, v20, v21);
  }
  else
  {
    CursorApiRouter::DestroyGreTrailsTimerIfExists(v19, v18);
  }
}
