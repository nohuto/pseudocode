/*
 * XREFs of DxgkDdiDestroyVirtualGpu
 * Callers:
 *     DpiFdoDispatchCleanupAndClose
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?DestroyVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_DESTROYVIRTUALGPU@@E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiDestroyVirtualGpu(_QWORD *a1, unsigned int a2, unsigned int *a3, char a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  struct DXGPROCESS *Current; // rax
  __int64 v13; // [rsp+28h] [rbp-50h]

  if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 305653) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 387;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Attempt to delete a vGPU while KSR prepared is not supported",
      387LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v10 = -1073741637;
  }
  else if ( !a4 || (Current = DXGPROCESS::GetCurrent(v9, v8), (*((_DWORD *)Current + 102) & 0x40) != 0) )
  {
    v10 = ADAPTER_RENDER::DestroyVirtualGpu(a1[405], a2, a3, a4);
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)Current);
    WdLogGlobalForLineNumber = 399;
    v10 = -1073741811;
  }
  if ( bTracingEnabled )
  {
    LODWORD(v13) = *a3;
    VgpuTrace(1LL, v10, a1, L"DxgkDdiDestroyVirtualGpu", (wchar_t *)L"%d", v13);
    DxgkLogInternalTriageEvent((__int64)a1, 196609LL, *a3, L"Destroying vGPU returns %1", v10, 0LL, 0LL, 0LL, 0LL);
  }
  return (unsigned int)v10;
}
