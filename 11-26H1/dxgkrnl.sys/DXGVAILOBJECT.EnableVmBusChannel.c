/*
 * XREFs of ?EnableVmBusChannel@DXGVAILOBJECT@@QEAAJXZ
 * Callers:
 *     NtDxgkVailConnect
 * Callees:
 *     ?EnableVmBusChannel@@YAJPEAVDXGVMBUSCHANNEL@@_N@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVAILOBJECT::EnableVmBusChannel(struct _KTHREAD **this)
{
  struct DXGVMBUSCHANNEL *v2; // rcx
  __int64 result; // rax

  if ( this[8] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 339;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_VailMutex.IsOwner()", 339LL, 0LL, 0LL, 0LL, 0LL);
  }
  v2 = this[14];
  result = 3221225473LL;
  if ( v2 )
  {
    return EnableVmBusChannel(v2, 0);
  }
  return result;
}
