/*
 * XREFs of DxgkDdiWriteVirtualizedInterrupt
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     ?WriteVirtualizedInterrupt@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@PEAU_MSI_TABLE_ENTRY@@PEAU_DXGKARG_GPUP_WRITE_VIRTUALIZED_MSIX@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiWriteVirtualizedInterrupt(_QWORD *a1, int a2, struct _LUID *a3, __int16 a4, __int64 a5)
{
  __int64 v6; // rcx
  __int64 v8; // rbx
  LONG HighPart; // [rsp+28h] [rbp-60h]
  ULONG LowPart; // [rsp+30h] [rbp-58h]
  __int128 v12; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp-28h]

  v13 = 0LL;
  v12 = 0LL;
  v6 = a1[405];
  WORD2(v12) = a4;
  LODWORD(v12) = 0xFFFF;
  v8 = (int)ADAPTER_RENDER::WriteVirtualizedInterrupt(v6, a2, a3, a5, &v12);
  if ( bTracingEnabled )
  {
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    VgpuTrace(1LL, v8, a1, L"DxgkDdiWriteVirtualizedInterrupt", (wchar_t *)L"LUID: %d %d", HighPart, LowPart);
    DxgkLogInternalTriageEvent(
      (__int64)a1,
      196631LL,
      0xFFFFFFFFLL,
      L"WriteVirtualizedInterrupt called with status %1",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v8;
}
