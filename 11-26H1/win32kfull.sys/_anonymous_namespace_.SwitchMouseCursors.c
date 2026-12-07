/*
 * XREFs of _anonymous_namespace_::SwitchMouseCursors
 * Callers:
 *     ?ForceHidePenCursor@@YAXH@Z
 *     _anonymous_namespace_::ContactVisualizationWorker
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall anonymous_namespace_::SwitchMouseCursors(int a1, unsigned __int8 a2, __int64 a3)
{
  int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  __int64 v6; // rcx
  char v7; // dl
  __int64 v8; // r8
  __int64 v9; // rcx
  char v10; // dl
  __int64 v11; // r8

  v3 = a2;
  v4 = a1 - 2;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(W32GetUserSessionState(1, a2, a3) + 37488) + 100LL), 1u);
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 458);
      }
    }
    else
    {
      v6 = *(_QWORD *)(W32GetUserSessionState(0, a2, a3) + 37488);
      _InterlockedAnd((volatile signed __int32 *)(v6 + 100), 0xFFFFF8FF);
      _InterlockedOr(
        (volatile signed __int32 *)(*(_QWORD *)(W32GetUserSessionState(v6, v7, v8) + 37488) + 100LL),
        0x100u);
    }
  }
  else
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(0, a2, a3) + 37488);
    _InterlockedAnd((volatile signed __int32 *)(v9 + 100), 0xFFFFF8FF);
    _InterlockedOr(
      (volatile signed __int32 *)(*(_QWORD *)(W32GetUserSessionState(v9, v10, v11) + 37488) + 100LL),
      (v3 + 1) << 9);
  }
}
