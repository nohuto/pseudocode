/*
 * XREFs of ?HandleRoutingStateActionLegacy@CursorApiRouter@@AEAAXW4RoutingStateActionNeeded@1@@Z
 * Callers:
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?RefreshRoutingStateLegacy@CursorApiRouter@@AEAAXXZ
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?SetCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     DwmAsyncChangeCursorSynchronization
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CursorApiRouter::HandleRoutingStateActionLegacy(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  void *v5; // rax

  if ( a2 == 1 )
  {
    v2 = a1;
    InputTraceLogging::Cursor::Api::SetCursorSynchronizationMode(*(_DWORD *)(a1 + 12) >= 1);
    LODWORD(v2) = *(_DWORD *)(v2 + 12);
    v5 = (void *)ReferenceDwmApiPort(v4, v3);
    if ( (int)DwmAsyncChangeCursorSynchronization(v5, v2) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 948);
    }
  }
}
