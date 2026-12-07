/*
 * XREFs of ?ClearPrimaryVidPnSource@DXGDEVICE@@QEAAXI@Z
 * Callers:
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?UnpinPrimaryAllocations@DXGDEVICE@@QEAAXI@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 */

void __fastcall DXGDEVICE::ClearPrimaryVidPnSource(struct _KTHREAD **this, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (unsigned int)a2;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = (unsigned int)a2;
  WdLogGlobalForLineNumber = 913;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v5, this + 42);
  *((_DWORD *)this + v4 + 310) &= 0xFFFFFCFF;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v5);
}
