/*
 * XREFs of DpiGetVirtualizationFlags
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DpiIovGetVirtualizationFlags
 */

__int64 __fastcall DpiGetVirtualizationFlags(
        void *a1,
        int a2,
        __int64 *a3,
        unsigned int a4,
        _DWORD *a5,
        unsigned int a6,
        _QWORD *a7)
{
  int VirtualizationFlags; // ebx

  if ( bTracingEnabled )
  {
    VgpuTrace(1LL, 0, a1, L"DpiGetVirtualizationFlags", 0LL);
  }
  if ( a4 >= 8 && a3 && a6 >= 4 && a5 )
  {
    VirtualizationFlags = DpiIovGetVirtualizationFlags(
                            (_DWORD *)(*((_QWORD *)a1 + 8) + (a2 != 0 ? 5552LL : 5520LL)),
                            *a3,
                            a5);
    if ( VirtualizationFlags >= 0 )
    {
      *a7 = 4LL;
    }
  }
  else
  {
    VirtualizationFlags = -1073741789;
    WdLogSingleEntry1(2LL, -1073741789LL);
    WdLogGlobalForLineNumber = 3497;
  }
  if ( bTracingEnabled )
  {
    VgpuTrace(0LL, VirtualizationFlags, a1, L"DpiGetVirtualizationFlags", 0LL);
  }
  return (unsigned int)VirtualizationFlags;
}
