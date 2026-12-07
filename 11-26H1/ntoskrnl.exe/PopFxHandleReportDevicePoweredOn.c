/*
 * XREFs of PopFxHandleReportDevicePoweredOn
 * Callers:
 *     DifPoFxReportDevicePoweredOnWrapper
 *     PoFxReportDevicePoweredOn
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     PoFxIdleComponent
 *     PopDiagTraceFxDevicePowerState
 *     PopFxBugCheck
 *     PopFxCompleteDevicePowerRequired
 *     PopFxDerefAndCompleteDirectedPowerTransition
 *     PopFxGetDeviceDStateReason
 *     PopFxNotifyPendingSIrpReady
 *     PopFxQueueWorkItem
 *     PopPepDeviceDState
 */

char __fastcall PopFxHandleReportDevicePoweredOn(POHANDLE BugCheckParameter2)
{
  ULONG_PTR v1; // rsi
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  char result; // al
  int DeviceDStateReason; // eax
  LONG *v7; // r14
  KIRQL v8; // r15
  int v9; // edi
  int v10; // edx
  __int64 v11; // rdx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  int v14; // esi
  ULONG i; // ebp
  signed __int32 v16; // eax
  signed __int32 v17; // ett

  v1 = *((_QWORD *)BugCheckParameter2 + 6);
  if ( KeGetCurrentIrql() )
  {
    _m_prefetchw(BugCheckParameter2 + 8);
    v3 = *((_DWORD *)BugCheckParameter2 + 8);
    do
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange((volatile signed __int32 *)BugCheckParameter2 + 8, v3, v3);
    }
    while ( v4 != v3 );
    if ( (v3 & 2) != 0 )
    {
      return PopFxQueueWorkItem((__int64)&PopFxSystemWorkPool, (__int64 *)BugCheckParameter2 + 156);
    }
  }
  _m_prefetchw(BugCheckParameter2 + 8);
  if ( (_InterlockedAnd((volatile signed __int32 *)BugCheckParameter2 + 8, 0xFFFFFFFD) & 2) != 0 )
  {
    DeviceDStateReason = PopFxGetDeviceDStateReason((__int64)BugCheckParameter2);
    PopPepDeviceDState(*((_QWORD *)BugCheckParameter2 + 7), 1, 1, DeviceDStateReason);
    PopDiagTraceFxDevicePowerState(v1, 1);
  }
  v7 = (LONG *)(v1 + 88);
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 88));
  v9 = _InterlockedExchange((volatile __int32 *)(v1 + 124), 0);
  if ( v9 > 0 )
  {
    v10 = *(_DWORD *)(*((_QWORD *)BugCheckParameter2 + 6) + 120LL);
    if ( v9 > v10 )
    {
      PopFxBugCheck(0x602uLL, v1, v9, 0LL);
    }
    _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2 + 8, 0xFFFFBFFE);
    *(_DWORD *)(*((_QWORD *)BugCheckParameter2 + 6) + 120LL) = v10 - v9;
    v11 = *((_QWORD *)BugCheckParameter2 + 6);
    _m_prefetchw((const void *)(v11 + 296));
    v12 = *(_DWORD *)(v11 + 296);
    do
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 296), v12, v12);
    }
    while ( v13 != v12 );
    if ( (v12 & 4) != 0 )
    {
      v14 = v9;
      do
      {
        for ( i = 0; i < *((_DWORD *)BugCheckParameter2 + 217); ++i )
        {
          PoFxIdleComponent(BugCheckParameter2, i, 2u);
        }
        --v14;
      }
      while ( v14 );
    }
  }
  ExReleaseSpinLockExclusive(v7, v8);
  result = PopFxNotifyPendingSIrpReady((__int64)BugCheckParameter2);
  if ( !v9 )
  {
    _m_prefetchw(BugCheckParameter2 + 8);
    v16 = *((_DWORD *)BugCheckParameter2 + 8);
    do
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange((volatile signed __int32 *)BugCheckParameter2 + 8, v16, v16);
    }
    while ( v17 != v16 );
    if ( (v16 & 0x2000) != 0 )
    {
      return PopFxDerefAndCompleteDirectedPowerTransition((ULONG_PTR)BugCheckParameter2, 0);
    }
    else
    {
      return PopFxCompleteDevicePowerRequired((ULONG_PTR)BugCheckParameter2, 0LL);
    }
  }
  return result;
}
