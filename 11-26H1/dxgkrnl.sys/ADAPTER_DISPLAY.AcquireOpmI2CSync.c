/*
 * XREFs of ?AcquireOpmI2CSync@ADAPTER_DISPLAY@@QEAAXXZ
 * Callers:
 *     DxgkAcquireAdapterOpmI2CSync
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::AcquireOpmI2CSync(struct _KTHREAD **this)
{
  DXGFASTMUTEX *v1; // rbx

  v1 = (DXGFASTMUTEX *)(this + 47);
  if ( this[50] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4159;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_OpmI2CMutex.IsOwner()", 4159LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::Acquire(v1);
}
