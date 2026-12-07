/*
 * XREFs of ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 * Callers:
 *     ?ComputeLatencyToleranceForMemoryComponents@DXGADAPTER@@QEAAXXZ
 *     ?ComputeLatencyTolerancesForEngineComponents@DXGADAPTER@@QEAAXXZ
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     ?LatencyToleranceTimerNotification@DXGADAPTER@@QEAAX_K@Z
 *     ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 *     ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     DxgkSetPowerComponentLatencyCB
 * Callees:
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::SetPowerComponentLatencyCB(DXGADAPTER *this, unsigned int a2, ULONGLONG a3)
{
  ULONG v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // [rsp+20h] [rbp-18h]

  if ( *((_BYTE *)this + 3777) )
  {
    v5 = (unsigned __int16)a2 + *((unsigned __int16 *)this + HIWORD(a2) + 1676);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      v8 = (unsigned __int16)a2 + *((unsigned __int16 *)this + HIWORD(a2) + 1676);
      McTemplateK0pqx_EtwWriteTransfer((__int64)this, &Dxgk_SetPowerComponentLatencyCB, a3, this, v8, a3);
    }
    v6 = 520LL * v5;
    v7 = *((_QWORD *)this + 417);
    if ( a3 != *(_QWORD *)(v6 + v7 + 368) )
    {
      *(_QWORD *)(v6 + v7 + 368) = a3;
      PoFxSetComponentLatency(*((POHANDLE *)this + 418), v5, a3);
    }
  }
}
