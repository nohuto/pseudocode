/*
 * XREFs of PciCreateHotPlugController @ 0x140082DEC
 * Callers:
 *     ExpressBridgeProcessNewHotPlugController @ 0x1400A048C (ExpressBridgeProcessNewHotPlugController.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

__int64 __fastcall PciCreateHotPlugController(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 Pool2; // rax
  __int64 v6; // rdi
  __int64 result; // rax
  KSPIN_LOCK *v8; // rcx
  _QWORD *v9; // rax
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+48h] [rbp+20h] BYREF

  DeferredRoutine = 0LL;
  Pool2 = ExAllocatePool2(64LL, 520LL, 1114202960LL);
  v6 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_QWORD *)Pool2 = a1;
  v8 = (KSPIN_LOCK *)(Pool2 + 24);
  *(_DWORD *)(Pool2 + 240) = 1;
  v9 = (_QWORD *)(Pool2 + 8);
  v9[1] = v9;
  *v9 = v9;
  KeInitializeSpinLock(v8);
  KeInitializeSpinLock((PKSPIN_LOCK)(v6 + 168));
  *(_BYTE *)(v6 + 176) = 0;
  KeInitializeTimer((PKTIMER)(v6 + 40));
  PciGetDriverProxyWrappedEndpoint(&DeferredRoutine, (__int64)PciHotPlugCommandTimer);
  KeInitializeDpc((PRKDPC)(v6 + 104), DeferredRoutine, (PVOID)v6);
  PciGetDriverProxyWrappedEndpoint(&DeferredRoutine, (__int64)PciHotPlugSlotTimer);
  *(_QWORD *)(v6 + 264) = v6;
  KeInitializeSpinLock((PKSPIN_LOCK)(v6 + 280));
  *(_QWORD *)(v6 + 296) = v6 + 288;
  *(_QWORD *)(v6 + 288) = v6 + 288;
  KeInitializeTimer((PKTIMER)(v6 + 320));
  KeInitializeDpc((PRKDPC)(v6 + 384), DeferredRoutine, (PVOID)(v6 + 248));
  result = 0LL;
  *a3 = v6;
  return result;
}
