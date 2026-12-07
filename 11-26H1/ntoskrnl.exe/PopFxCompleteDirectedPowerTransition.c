/*
 * XREFs of PopFxCompleteDirectedPowerTransition
 * Callers:
 *     PopFxDerefAndCompleteDirectedPowerTransition
 *     PopFxHandleDirectedPowerTransition
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopCompleteDirectedPowerTransitionCallback
 *     PopDiagTraceFxDeviceDirectedCompletion
 *     PopFxAddLogEntry
 *     PopFxBugCheck
 *     PopFxDereferenceDevice
 *     PopFxDisableWorkOrderWatchdog
 *     PopFxEnforceDirectedPowerTransition
 */

LONG __fastcall PopFxCompleteDirectedPowerTransition(ULONG_PTR BugCheckParameter3, unsigned __int8 a2)
{
  int v2; // ebp
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  KIRQL v8; // r11
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  int v11; // esi
  __int64 v12; // r14
  int v13; // edi

  v2 = a2;
  _m_prefetchw((const void *)(BugCheckParameter3 + 32));
  v4 = *(_DWORD *)(BugCheckParameter3 + 32);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 32), v4, v4);
  }
  while ( v5 != v4 );
  if ( (v4 & 0x2000) == 0 )
  {
    goto LABEL_18;
  }
  _m_prefetchw((const void *)(BugCheckParameter3 + 1200));
  v6 = *(_DWORD *)(BugCheckParameter3 + 1200);
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 1200), v6, v6);
  }
  while ( v7 != v6 );
  if ( v6 )
  {
    goto LABEL_18;
  }
  PopFxDisableWorkOrderWatchdog((__int64 *)(BugCheckParameter3 + 1016));
  KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter3 + 1192));
  PopFxAddLogEntry(*(_QWORD *)(BugCheckParameter3 + 48), 0, 24, 1LL);
  _InterlockedAnd((volatile signed __int32 *)(BugCheckParameter3 + 32), 0xFFFFDFFF);
  _m_prefetchw((const void *)(BugCheckParameter3 + 32));
  v9 = *(_DWORD *)(BugCheckParameter3 + 32);
  do
  {
    v10 = v9;
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 32), v9, v9);
  }
  while ( v10 != v9 );
  if ( ((v9 & 0x1000) != 0) != v2 )
  {
LABEL_18:
    PopFxBugCheck(0x910uLL, 2uLL, BugCheckParameter3, 0LL);
  }
  if ( !(_BYTE)v2 )
  {
    _InterlockedAnd((volatile signed __int32 *)(BugCheckParameter3 + 32), 0xFFFFBFFF);
  }
  v11 = *(_DWORD *)(BugCheckParameter3 + 1220);
  v12 = *(_QWORD *)(BugCheckParameter3 + 1208);
  v13 = *(_DWORD *)(BugCheckParameter3 + 1216);
  *(_DWORD *)(BugCheckParameter3 + 1220) = v11 & 0xFFFFFFFD;
  *(_QWORD *)(BugCheckParameter3 + 1208) = 0LL;
  *(_DWORD *)(BugCheckParameter3 + 1216) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(BugCheckParameter3 + 1192), v8);
  PopDiagTraceFxDeviceDirectedCompletion(*(_QWORD *)(BugCheckParameter3 + 48), v2);
  if ( byte_140F1414C )
  {
    goto LABEL_16;
  }
  if ( (v11 & 2) == 0 )
  {
    if ( (*(_DWORD *)(BugCheckParameter3 + 864) & 1) == 0 )
    {
      goto LABEL_17;
    }
LABEL_16:
    v13 = 0;
    goto LABEL_17;
  }
  PopFxEnforceDirectedPowerTransition(BugCheckParameter3, v13, v2);
LABEL_17:
  PopCompleteDirectedPowerTransitionCallback(BugCheckParameter3, v12, v13);
  return PopFxDereferenceDevice(BugCheckParameter3, 5);
}
