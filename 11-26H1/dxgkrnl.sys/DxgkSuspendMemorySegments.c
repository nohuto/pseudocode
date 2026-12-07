/*
 * XREFs of DxgkSuspendMemorySegments
 * Callers:
 *     DpiPowerArbiterThread
 * Callees:
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSuspendMemorySegments(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdi

  if ( a1 )
  {
    v3 = *(_QWORD *)(a1 + 3240);
    if ( !v3 )
    {
      WdLogSingleEntry2(2LL, a1, -1073741637LL);
      WdLogGlobalForLineNumber = 779;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkSuspendMemorySegments is called on display only DXGADAPTER 0x%I64x, returning 0x%I64x.",
        a1,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
      return 3221225659LL;
    }
    ADAPTER_RENDER::FlushScheduler(*(_QWORD *)(a1 + 3240), 6, 0xFFFFFFFFLL, 1);
    v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v3 + 760) + 8LL) + 88LL))(*(_QWORD *)(v3 + 768));
    if ( v2 < 0 )
    {
      ADAPTER_RENDER::FlushScheduler(v3, 7, 0xFFFFFFFFLL, 1);
    }
  }
  else
  {
    v2 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 771;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No pAdapter specified, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v2;
}
