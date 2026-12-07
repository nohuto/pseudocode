/*
 * XREFs of ?CloseAdapter@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ??1VIDMM_DEVICE@@QEAA@XZ
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ??1VIDMM_SCH_LOG@@AEAA@XZ
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?UnmapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N@Z
 *     VidMmCloseAdapter
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyAdapterInfo@VIDMM_PROCESS@@QEAAXK@Z
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     _guard_dispatch_icall
 *     memset
 */

void __fastcall VIDMM_PROCESS::CloseAdapter(struct _KTHREAD **this, struct VIDMM_GLOBAL *a2)
{
  unsigned __int16 v2; // bx
  __int64 v5; // rax
  __int64 v6; // r15
  __int64 v7; // rsi
  char v8; // r8
  __int64 v9; // rcx
  _BYTE v10[32]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v11[12]; // [rsp+40h] [rbp-78h] BYREF

  v2 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    v5 = WdLogNewEntry5_WdTrace();
    *(_QWORD *)(v5 + 24) = a2;
    *(_QWORD *)(v5 + 32) = this;
    WdLogGlobalForLineNumber = 649;
  }
  v6 = *(unsigned int *)(*((_QWORD *)a2 + 3) + 240LL);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v10, this + 38);
  v7 = *((_QWORD *)this[4] + v6);
  if ( v7 && _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 136), 0xFFFFFFFF) <= 1 )
  {
    if ( *(_QWORD *)(v7 + 24) )
    {
      memset(v11, 0, 0x58uLL);
      v11[5] = *((_QWORD *)a2 + 5064);
      v11[0] = -4294967181LL;
      v11[6] = v7;
      VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(a2, (struct _VIDMM_SYSTEM_COMMAND *)v11, v8);
    }
    VIDMM_PROCESS::DestroyAdapterInfo((VIDMM_PROCESS *)this, v6);
    _InterlockedDecrement((volatile signed __int32 *)VIDMM_PROCESS::_pDxProcessPerAdapterCount + v6);
    if ( *((_DWORD *)a2 + 1738) )
    {
      do
      {
        v9 = *(_QWORD *)(*((_QWORD *)a2 + 5041) + 8LL * v2);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 168LL))(
          v9,
          *((unsigned int *)VIDMM_PROCESS::_pDxProcessPerAdapterCount + v6));
        ++v2;
      }
      while ( (unsigned int)v2 < *((_DWORD *)a2 + 1738) );
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
}
