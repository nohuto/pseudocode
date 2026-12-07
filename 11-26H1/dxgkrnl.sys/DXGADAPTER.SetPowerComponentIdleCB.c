/*
 * XREFs of ?SetPowerComponentIdleCB@DXGADAPTER@@QEAAXI@Z
 * Callers:
 *     ?SetSharedPowerComponentState@DXGGLOBAL@@QEAAJQEAX0KE@Z
 *     ?UnregisterSharedPowerDriver@DXGGLOBAL@@QEAAJQEAX0@Z
 *     DxgSetPowerComponentIdleCB
 * Callees:
 *     ?SetPowerComponentIdleCBWorker@DXGADAPTER@@QEAAXIK@Z
 */

void __fastcall DXGADAPTER::SetPowerComponentIdleCB(DXGADAPTER *this, unsigned int a2)
{
  ULONG v3; // edi

  v3 = (unsigned __int16)a2 + *((unsigned __int16 *)this + HIWORD(a2) + 1676);
  if ( v3 >= *((_DWORD *)this + 870) )
  {
    WdLogSingleEntry5(0LL, 275LL, 23LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 1804;
  }
  if ( *((_BYTE *)this + 3777) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(520LL * v3 + *((_QWORD *)this + 417) + 348));
    DXGADAPTER::SetPowerComponentIdleCBWorker(this, v3, 0LL);
  }
  else
  {
    WdLogSingleEntry5(0LL, 275LL, 23LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 1809;
  }
}
