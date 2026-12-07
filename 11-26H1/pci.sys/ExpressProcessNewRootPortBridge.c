/*
 * XREFs of ExpressProcessNewRootPortBridge
 * Callers:
 *     ExpressProcessNewVirtualBridge
 * Callees:
 *     _guard_dispatch_icall
 *     ExpressBridgeInitializeLinkPowerManagement
 *     ExpressBridgeProcessNewHotPlugController
 *     ExpressLinkProcessLinkSpeeds
 *     ExpressRootPortDisableInterrupts
 *     memset
 *     PciGetDriverProxyWrappedEndpoint
 *     PciReadSlotConfig
 *     PciRpRcecInitAerAndWheaSupport
 */

__int64 __fastcall ExpressProcessNewRootPortBridge(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned int *v6; // rdx
  _BYTE *v7; // rbx
  __int64 result; // rax
  __int64 v9; // rbx
  __int16 v10; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v11; // [rsp+A8h] [rbp+50h] BYREF
  __int64 v12; // [rsp+B0h] [rbp+58h] BYREF
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+B8h] [rbp+60h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v10 = 0;
  DeferredRoutine = 0LL;
  v3 = *v1;
  _InterlockedExchange64((volatile __int64 *)(a1 + 3048), 0LL);
  v12 = 0LL;
  _InterlockedExchange64((volatile __int64 *)(a1 + 3056), 0LL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v10,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 8,
    2u);
  v4 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 2928) = (unsigned __int8)v10 >> 5;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v4 + 136LL),
    *(_DWORD *)(v4 + 8),
    (unsigned __int8 *)(a1 + 2932),
    *(unsigned __int8 *)(v4 + 929) + 28,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 2504),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
    2u);
  v5 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 2930) = (*(_WORD *)(a1 + 2504) >> 3) & 1;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v5 + 136LL),
    *(_DWORD *)(v5 + 8),
    (unsigned __int8 *)(a1 + 2508),
    *(unsigned __int8 *)(v5 + 929) + 12,
    4u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 2512),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 18,
    2u);
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 2520));
  if ( (*(_BYTE *)(a1 + 80) & 0xFu) >= 2 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2516),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 44,
      4u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2514),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 48,
      2u);
  }
  *(_DWORD *)(a1 + 2560) = 6;
  *(_DWORD *)(a1 + 2564) = 6;
  ExpressLinkProcessLinkSpeeds(a1 + 2496, (_BYTE *)(a1 + 80));
  v11 = 0LL;
  if ( *(_DWORD *)a1 == 4 )
  {
    memset((void *)(a1 + 3080), 0, 0x160uLL);
    PciGetDriverProxyWrappedEndpoint(&v11, (__int64)ExpressAerWorkQueueWorkerRoutine);
    *(_QWORD *)(a1 + 3096) = v11;
    *(_QWORD *)(a1 + 3104) = a1 + 3080;
    *(_QWORD *)(a1 + 3080) = 0LL;
  }
  if ( *(_WORD *)(a1 + 82)
    && ((*(_BYTE *)(*(_QWORD *)(v3 + 168) + 72LL) & 8) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || (TestOscOverride[0] & 8) != 0) )
  {
    v6 = *(unsigned int **)(a1 + 8);
    *(_DWORD *)(a1 + 144) = 4;
    *(_QWORD *)(a1 + 152) = a1;
    *(_DWORD *)(a1 + 148) = 0;
    *(_QWORD *)(a1 + 160) = a1 + 168;
    PciRpRcecInitAerAndWheaSupport(
      *(_QWORD *)(*(_QWORD *)v6 + 136LL),
      v6[2],
      *(_WORD *)(a1 + 82),
      a1 + 168,
      (PVOID)(a1 + 144),
      (unsigned __int8 *)(a1 + 3068),
      (unsigned __int8 *)(a1 + 3064),
      0LL,
      0LL);
    PciGetDriverProxyWrappedEndpoint(&v12, (__int64)PciExpressErrorHandler);
    ((void (__fastcall *)(__int64))HalDispatchTable->HalSetPciErrorHandlerCallback)(v12);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v3 + 168) + 72LL) & 1) != 0
    || (PciSystemWideHackFlags & 0x80) != 0
    || (TestOscOverride[0] & 1) != 0 )
  {
    v7 = (_BYTE *)(a1 + 2568);
    result = ExpressBridgeProcessNewHotPlugController(a1, a1 + 2496, (_BYTE *)(a1 + 2568), (_QWORD *)(a1 + 2576));
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  else
  {
    v7 = (_BYTE *)(a1 + 2568);
  }
  if ( *v7
    && ((*(_BYTE *)(*(_QWORD *)(v3 + 168) + 72LL) & 1) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || (TestOscOverride[0] & 1) != 0) )
  {
    *(_DWORD *)(a1 + 2584) |= 2u;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(v3 + 168) + 24LL);
  *(_QWORD *)(a1 + 16) = v9;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v9 + 32), Executive, 0, 0, 0LL);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(v9 + 24);
  *(_QWORD *)(v9 + 24) = a1;
  KeSetEvent((PRKEVENT)(v9 + 32), 0, 0);
  KeLeaveCriticalRegion();
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 2592));
  KeInitializeEvent((PRKEVENT)(a1 + 2952), SynchronizationEvent, 1u);
  ExpressRootPortDisableInterrupts(a1);
  ObfReferenceObject(*(PVOID *)(v3 + 296));
  PciGetDriverProxyWrappedEndpoint(&DeferredRoutine, (__int64)ExpressRootPortInterruptDpc);
  KeInitializeDpc((PRKDPC)(*(_QWORD *)(v3 + 296) + 200LL), DeferredRoutine, *(PVOID *)(v3 + 296));
  return ExpressBridgeInitializeLinkPowerManagement(a1, a1 + 2496);
}
