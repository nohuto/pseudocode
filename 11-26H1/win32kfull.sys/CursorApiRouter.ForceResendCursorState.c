/*
 * XREFs of ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 * Callers:
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     EditionActivateMitInput
 * Callees:
 *     ?ForceSetCurrentCursorShape@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?UpdateDwmCursorDesktopVisibility@CursorApiRouter@@AEAAXXZ
 *     DwmAsyncChangeCursorSynchronization
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetPointer
 */

void __fastcall CursorApiRouter::ForceResendCursorState(CursorApiRouter *this, __int64 a2)
{
  CursorApiRouter *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *v9; // rax
  __int64 v10; // rdx
  unsigned __int8 v11; // di
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9

  v2 = this;
  if ( *((_DWORD *)this + 10) == 1 )
  {
    LOBYTE(this) = *((_BYTE *)this + 17);
    InputTraceLogging::Cursor::Api::ForceSetCurrentCursorShape((__int64)this, a2);
    SetPointer(*((_BYTE *)v2 + 17) == 0, v3, v4, v5);
    v6 = *((_DWORD *)v2 + 3);
    v9 = (void *)ReferenceDwmApiPort(v8, v7);
    if ( (int)DwmAsyncChangeCursorSynchronization(v9, v6) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 399);
    }
    *((_BYTE *)v2 + 18) = 1;
    CursorApiRouter::UpdateDwmCursorDesktopVisibility(v2, v10);
  }
  else
  {
    v11 = 0;
    if ( *((_BYTE *)this + 17) || *((_BYTE *)this + 16) )
    {
      v11 = 1;
    }
    LOBYTE(this) = v11;
    InputTraceLogging::Cursor::Api::ForceSetCurrentCursorShape((__int64)this, a2);
    SetPointer(v11 ^ 1u, v12, v13, v14);
  }
}
