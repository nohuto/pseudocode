/*
 * XREFs of ?SetPowerComponentActiveCB@DXGADAPTER@@QEAAXI@Z
 * Callers:
 *     ?SetSharedPowerComponentState@DXGGLOBAL@@QEAAJQEAX0KE@Z
 *     DxgSetPowerComponentActiveCB
 * Callees:
 *     ?SetPowerComponentActiveCBWorker@DXGADAPTER@@QEAAXIEK@Z
 */

void __fastcall DXGADAPTER::SetPowerComponentActiveCB(DXGADAPTER *this, unsigned int a2, __int64 a3)
{
  ULONG v4; // edi

  v4 = (unsigned __int16)a2 + *((unsigned __int16 *)this + HIWORD(a2) + 1676);
  if ( v4 >= *((_DWORD *)this + 870) )
  {
    WdLogSingleEntry5(0LL, 275LL, 23LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 1453;
  }
  if ( *((_BYTE *)this + 3777) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(520LL * v4 + *((_QWORD *)this + 417) + 348));
    LOBYTE(a3) = 1;
    DXGADAPTER::SetPowerComponentActiveCBWorker(this, v4, a3, 0);
  }
  else
  {
    WdLogSingleEntry5(0LL, 275LL, 23LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 1458;
  }
}
