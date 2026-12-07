/*
 * XREFs of ?UpdateRoutingStateLegacy@CursorApiRouter@@AEAA?AW4RoutingStateActionNeeded@1@XZ
 * Callers:
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?RefreshRoutingStateLegacy@CursorApiRouter@@AEAAXXZ
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?CalcCursorSynchronization@CursorApiRouter@@AEBA?AW4CursorSynchronization@@XZ
 *     ?RequestCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CursorApiRouter::UpdateRoutingStateLegacy(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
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

  v2 = 0;
  result = Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    if ( !*(_DWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 20264)
      || (v12 = (unsigned __int8)IsInputProcessingActivated() == 0, v13 = 1, v12) )
    {
      v13 = 2;
    }
    *(_DWORD *)(a1 + 40) = v13;
    v14 = CursorApiRouter::CalcCursorSynchronization(v9, v8, v10, v11);
    if ( *(_DWORD *)(a1 + 12) != v14 )
    {
      *(_DWORD *)(a1 + 12) = v14;
      InputTraceLogging::Cursor::Api::RequestCursorSynchronizationMode(v14 >= 1, v15, v16, v17);
      return 1;
    }
    return v2;
  }
  else
  {
    *(_DWORD *)(a1 + 40) = 2;
  }
  return result;
}
