/*
 * XREFs of DxgkAcquireAdapterStopResetSync
 * Callers:
 *     ?CommonConstructor@CInterfaceCallContext@@AEAAXPEAXPEAU_IRP@@EW4AdapterLockAcquireType@@EEE@Z
 *     DpiDisableMsBddFallbackDriver
 *     DpiEnableMsBddFallbackDriver
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkAcquireAdapterStopResetSync(__int64 a1, int a2)
{
  unsigned __int64 *v4; // rdi

  if ( a1 )
  {
    v4 = (unsigned __int64 *)(a1 + 136);
    if ( a2 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v4, 0);
      *(_QWORD *)(a1 + 144) = KeGetCurrentThread();
    }
    else
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v4, 0);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 331;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"No hAdapter specified", 331LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
}
