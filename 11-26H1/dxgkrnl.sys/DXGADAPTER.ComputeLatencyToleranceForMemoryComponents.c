/*
 * XREFs of ?ComputeLatencyToleranceForMemoryComponents@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 */

void __fastcall DXGADAPTER::ComputeLatencyToleranceForMemoryComponents(DXGADAPTER *this)
{
  __int64 v2; // rax
  char *v3; // rsi
  char *v4; // rbx
  ULONGLONG i; // rbp
  unsigned int v6; // edx

  v2 = 3720LL;
  v3 = (char *)this + 3840;
  v4 = (char *)*((_QWORD *)this + 480);
  if ( !*((_DWORD *)this + 873) )
  {
    v2 = 3728LL;
  }
  for ( i = *(_QWORD *)((char *)this + v2);
        v4 != v3 && i != *((_QWORD *)v4 - 7);
        DXGADAPTER::SetPowerComponentLatencyCB(this, v6, i) )
  {
    v6 = *((_DWORD *)v4 - 105);
    v4 = *(char **)v4;
  }
}
