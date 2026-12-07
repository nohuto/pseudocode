/*
 * XREFs of ?EnableVmBusChannel@DXGVAILGUESTOBJECT@@QEAAJ_N@Z
 * Callers:
 *     ?VailEnsureConnection@DXGSESSIONDATA@@QEAAJXZ
 * Callees:
 *     ?EnableVmBusChannel@@YAJPEAVDXGVMBUSCHANNEL@@_N@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVAILGUESTOBJECT::EnableVmBusChannel(struct _KTHREAD **this)
{
  struct DXGVMBUSCHANNEL *v2; // rcx
  __int64 result; // rax

  if ( this[5] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 485;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_VailMutex.IsOwner()", 485LL, 0LL, 0LL, 0LL, 0LL);
  }
  v2 = this[9];
  result = 3221225473LL;
  if ( v2 )
  {
    return EnableVmBusChannel(v2, 1);
  }
  return result;
}
