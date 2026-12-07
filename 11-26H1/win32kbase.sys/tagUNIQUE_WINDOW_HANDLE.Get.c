/*
 * XREFs of ?Get@tagUNIQUE_WINDOW_HANDLE@@QEBAPEAUtagWND@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _HMPkheFromObjectWorker
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ReValidateHwndStrict
 */

struct tagWND *__fastcall tagUNIQUE_WINDOW_HANDLE::Get(tagUNIQUE_WINDOW_HANDLE *this, __int64 a2)
{
  __int64 v3; // rcx
  _DWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  _DWORD *v8; // rbx

  v3 = *(_QWORD *)this;
  if ( !v3 )
  {
    return 0LL;
  }
  v5 = (_DWORD *)ReValidateHwndStrict(v3, a2);
  v8 = v5;
  if ( !v5 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)(HMPkheFromObjectWorker(v5, v6, v7) + 32) != *((_QWORD *)this + 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1277);
    return 0LL;
  }
  return (struct tagWND *)v8;
}
