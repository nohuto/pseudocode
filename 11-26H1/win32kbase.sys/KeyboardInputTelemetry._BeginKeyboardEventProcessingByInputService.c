/*
 * XREFs of ?_BeginKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@AEAAXI@Z
 * Callers:
 *     DeferSysPeekMsg
 * Callees:
 *     ?_UploadTelemetryData@KeyboardInputTelemetry@@AEAAXXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 */

void __fastcall KeyboardInputTelemetry::_BeginKeyboardEventProcessingByInputService(
        KeyboardInputTelemetry *this,
        __int64 a2,
        __int64 a3)
{
  int v3; // eax
  int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 UserSessionState; // rax

  v3 = *((_DWORD *)this + 47);
  v4 = a2;
  if ( v3 != (_DWORD)a2 )
  {
    if ( v3 )
    {
      KeyboardInputTelemetry::_UploadTelemetryData(this, a2, a3);
      *((_DWORD *)this + 2) = 0;
    }
    *((_DWORD *)this + 47) = v4;
    if ( *(_QWORD *)(W32GetUserSessionState(this, a2, a3) + 20072) )
    {
      v10 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20072);
      if ( *(_QWORD *)(v10 + 456) )
      {
        v13 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 20072);
        if ( *((_DWORD *)this + 46) != *(_DWORD *)(*(_QWORD *)(v13 + 456) + 56LL) )
        {
          v15 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 20072) + 456LL) + 56LL);
          *((_DWORD *)this + 46) = v15;
          UserSessionState = W32GetUserSessionState(v15, v16, v17);
          RtlStringCchCopyW(
            (char *)this + 24,
            16LL,
            (char *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20072) + 456LL) + 968LL));
        }
      }
    }
  }
}
