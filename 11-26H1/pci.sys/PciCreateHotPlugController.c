/*
 * XREFs of PciCreateHotPlugController
 * Callers:
 *     ExpressBridgeProcessNewHotPlugController
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint
 */

__int64 __fastcall PciCreateHotPlugController(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *Pool2; // rax
  char *v6; // rdi
  __int64 result; // rax
  KSPIN_LOCK *v8; // rcx
  _QWORD *v9; // rax
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+48h] [rbp+20h] BYREF

  DeferredRoutine = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x208uLL, 'BicP');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)Pool2 = a1;
  v8 = (KSPIN_LOCK *)(Pool2 + 24);
  *((_DWORD *)Pool2 + 60) = 1;
  v9 = Pool2 + 8;
  v9[1] = v9;
  *v9 = v9;
  KeInitializeSpinLock(v8);
  KeInitializeSpinLock((PKSPIN_LOCK)v6 + 21);
  v6[176] = 0;
  KeInitializeTimer((PKTIMER)(v6 + 40));
  PciGetDriverProxyWrappedEndpoint(&DeferredRoutine, (__int64)PciHotPlugCommandTimer);
  KeInitializeDpc((PRKDPC)(v6 + 104), DeferredRoutine, v6);
  PciGetDriverProxyWrappedEndpoint(&DeferredRoutine, (__int64)PciHotPlugSlotTimer);
  *((_QWORD *)v6 + 33) = v6;
  KeInitializeSpinLock((PKSPIN_LOCK)v6 + 35);
  *((_QWORD *)v6 + 37) = v6 + 288;
  *((_QWORD *)v6 + 36) = v6 + 288;
  KeInitializeTimer((PKTIMER)v6 + 5);
  KeInitializeDpc((PRKDPC)v6 + 6, DeferredRoutine, v6 + 248);
  result = 0LL;
  *a3 = v6;
  return result;
}
