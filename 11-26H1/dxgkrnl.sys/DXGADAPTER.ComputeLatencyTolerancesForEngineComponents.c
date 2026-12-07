/*
 * XREFs of ?ComputeLatencyTolerancesForEngineComponents@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?NotifyPrimaryMonitorPowerChange@DXGADAPTER@@QEAAXE@Z
 * Callees:
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 */

void __fastcall DXGADAPTER::ComputeLatencyTolerancesForEngineComponents(DXGADAPTER *this)
{
  char *v2; // rsi
  char *v3; // rbx
  char *v4; // rdx
  __int64 v5; // rcx
  ULONGLONG v6; // r8

  if ( *((_QWORD *)this + 418) )
  {
    v2 = (char *)this + 3856;
    v3 = (char *)*((_QWORD *)this + 482);
    while ( v3 != v2 )
    {
      v4 = v3;
      v5 = 2LL * *((int *)v3 - 10);
      v3 = *(char **)v3;
      v6 = *(_QWORD *)(*((_QWORD *)this + 453) + 8 * v5);
      if ( v6 != *((_QWORD *)v4 - 7) )
      {
        DXGADAPTER::SetPowerComponentLatencyCB(this, *((_DWORD *)v4 - 105), v6);
      }
    }
  }
}
