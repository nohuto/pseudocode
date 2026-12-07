/*
 * XREFs of DxgkDdiGetDirtyBitplane
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?LiveMigrationGetDirtyBitplane@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@I@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiGetDirtyBitplane(_QWORD *a1, int a2, struct _LUID *a3, unsigned int a4)
{
  __int64 DirtyBitplane; // rbx
  LONG HighPart; // [rsp+28h] [rbp-30h]
  ULONG LowPart; // [rsp+30h] [rbp-28h]

  DirtyBitplane = (int)ADAPTER_RENDER::LiveMigrationGetDirtyBitplane(a1[405], a2, a3, a4);
  if ( bTracingEnabled )
  {
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    VgpuTrace(1LL, DirtyBitplane, a1, L"DxgkDdiGetDirtyBitplane", (wchar_t *)L"LUID: %d %d", HighPart, LowPart);
    DxgkLogInternalTriageEvent(
      (__int64)a1,
      196625LL,
      0xFFFFFFFFLL,
      L"DxgkDdiGetDirtyBitplane called with status %1",
      DirtyBitplane,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)DirtyBitplane;
}
