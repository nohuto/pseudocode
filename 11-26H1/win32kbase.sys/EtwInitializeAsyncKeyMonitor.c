/*
 * XREFs of EtwInitializeAsyncKeyMonitor
 * Callers:
 *     EtwTraceGetAsyncKeyState
 * Callees:
 *     ??_GCAsyncKeyEventMonitor@@QEAAPEAXI@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memset
 */

__int64 EtwInitializeAsyncKeyMonitor()
{
  char *v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8

  v0 = (char *)Win32AllocPoolZInitImpl(256LL, 0x68uLL, 1634945861LL);
  if ( !v0 )
  {
    return 3221225495LL;
  }
  *(_QWORD *)v0 = 0LL;
  v0[88] = 0;
  *((_QWORD *)v0 + 12) = 0LL;
  memset(v0 + 8, -1, 0x50uLL);
  if ( _InterlockedCompareExchange64(
         (volatile signed __int64 *)(W32GetUserSessionState(v2, v1, v3) + 15504),
         (signed __int64)v0,
         0LL) )
  {
    CAsyncKeyEventMonitor::`scalar deleting destructor'((CAsyncKeyEventMonitor *)v0);
  }
  return 0LL;
}
