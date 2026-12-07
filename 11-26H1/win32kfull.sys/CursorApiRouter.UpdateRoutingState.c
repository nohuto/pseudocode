/*
 * XREFs of ?UpdateRoutingState@CursorApiRouter@@AEAAXPEAURoutingStateChange@1@@Z
 * Callers:
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?RefreshRoutingState@CursorApiRouter@@QEAAXXZ
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?CalcCursorSynchronization@CursorApiRouter@@AEBA?AW4CursorSynchronization@@XZ
 *     ?RequestCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 */

void __fastcall CursorApiRouter::UpdateRoutingState(
        CursorApiRouter *this,
        struct CursorApiRouter::RoutingStateChange *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // ebp
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  bool v12; // zf
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax

  v4 = *((_DWORD *)this + 10);
  v7 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(this, a2, a3, a4) + 20264)
    || (v12 = (unsigned __int8)IsInputProcessingActivated() == 0, v13 = 1, v12) )
  {
    v13 = 2;
  }
  *((_DWORD *)this + 10) = v13;
  v14 = CursorApiRouter::CalcCursorSynchronization(v9, v8, v10, v11);
  if ( *((_DWORD *)this + 3) != v14 )
  {
    *((_DWORD *)this + 3) = v14;
    InputTraceLogging::Cursor::Api::RequestCursorSynchronizationMode(v14 >= 1, v15, v16, v17);
    v7 = 1;
  }
  *(_DWORD *)a2 = v4;
  v18 = *((_DWORD *)this + 10);
  *((_DWORD *)a2 + 2) = v7;
  *((_DWORD *)a2 + 1) = v18;
}
